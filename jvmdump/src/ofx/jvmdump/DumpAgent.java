package ofx.jvmdump;

import java.io.IOException;
import java.lang.instrument.ClassFileTransformer;
import java.lang.instrument.Instrumentation;
import java.lang.management.ManagementFactory;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.nio.file.StandardCopyOption;
import java.nio.file.StandardOpenOption;
import java.security.ProtectionDomain;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import javax.management.MBeanServer;
import javax.management.ObjectName;

/**
 * Path-1 agent: runs inside the game's JVM process, never opens a handle to
 * the game, never injects native code. Two outputs:
 *
 *   classes/&lt;name&gt;.class  — class bytes as the JVM's parser receives them
 *                          (post-decryption, pre-defineClass)
 *   classes-index.tsv    — every loaded class with its field byte offsets via
 *                          Unsafe.objectFieldOffset, i.e. the numbers an ESP
 *                          would otherwise recover from the bytecode
 *   heap.hprof           — optional live heap, when hprof=1
 *
 * Configuration arrives after "=" in -javaagent:path.jar=key=value;key=value
 *
 *   out        output directory                     default C:\ofx_jvmdump
 *   delay      seconds before the dump              default 0 (wait for trigger)
 *   hprof      1 = also write heap.hprof            default 0
 *   retrans    1 = try to capture already-loaded    default 0
 *   include    comma list, substring of class name  default "" (all)
 *   exclude    comma list, prefix match, added to   default "" (JDK prefixes
 *              the built-in JDK prefixes             always excluded)
 */
public final class DumpAgent {

    private static final String[] JDK_PREFIXES = {
        "java.", "javax.", "jdk.", "sun.", "com.sun.", "org.w3c.",
        "org.xml.", "org.ietf.", "org.jcp."
    };

    private static Path outDir;
    private static Path classDir;
    private static List<String> include = Collections.emptyList();
    private static List<String> exclude = Collections.emptyList();
    private static int delaySeconds;
    private static boolean wantHprof;
    private static boolean wantRetransform;

    private static final AtomicLong written = new AtomicLong();
    private static final AtomicLong skipped = new AtomicLong();
    private static final AtomicLong failed = new AtomicLong();
    private static final Set<String> seen = ConcurrentHashMap.newKeySet();

    private static volatile Object unsafe;
    private static volatile Method objectFieldOffset;
    private static volatile Method staticFieldOffset;

    private DumpAgent() {
    }

    public static void premain(String args, Instrumentation inst) {
        boot(args, inst, "premain");
    }

    public static void agentmain(String args, Instrumentation inst) {
        boot(args, inst, "agentmain");
    }

    private static void boot(String args, Instrumentation inst, String phase) {
        Map<String, String> cfg = parseArgs(args);
        outDir = Paths.get(cfg.getOrDefault("out", "C:\\ofx_jvmdump"));
        classDir = outDir.resolve("classes");
        delaySeconds = toInt(cfg.get("delay"), 0);
        wantHprof = "1".equals(cfg.getOrDefault("hprof", "0"));
        wantRetransform = "1".equals(cfg.getOrDefault("retrans", "0"));
        include = splitList(cfg.get("include"));
        exclude = splitList(cfg.get("exclude"));

        try {
            Files.createDirectories(classDir);
        } catch (IOException e) {
            // Nothing can be written; still install the transformer so a later
            // run that fixes the path captures bytes instead of nothing.
        }

        initUnsafe();
        log("agent up phase=" + phase + " out=" + outDir
            + " unsafe=" + (unsafe != null));

        inst.addTransformer(new Sink(), true);

        Thread worker = new Thread(() -> run(inst), "ofx-dump");
        worker.setDaemon(true);
        worker.start();
    }

    private static void run(Instrumentation inst) {
        if (delaySeconds > 0) {
            log("dump in " + delaySeconds + "s");
            sleep(delaySeconds * 1000L);
        } else {
            Path trigger = outDir.resolve("go");
            log("waiting for trigger file " + trigger);
            while (!Files.exists(trigger)) {
                sleep(250L);
            }
            log("trigger seen");
        }

        if (wantRetransform) {
            retransformLoaded(inst);
        }

        try {
            writeIndex(inst);
        } catch (IOException e) {
            log("index failed: " + e);
        }

        if (wantHprof) {
            dumpHeap();
        }

        log("done written=" + written.get() + " skipped=" + skipped.get()
            + " failed=" + failed.get());
        log("READY");
    }

    private static final class Sink implements ClassFileTransformer {
        @Override
        public byte[] transform(Module module, ClassLoader loader, String className,
                                Class<?> redefined, ProtectionDomain pd, byte[] bytes) {
            // Never throw: an exception here aborts the game's class loading.
            try {
                if (bytes == null) {
                    return null;
                }
                String name = className != null
                    ? className.replace('/', '.')
                    : "anon." + redefined;
                if (!accept(name)) {
                    skipped.incrementAndGet();
                    return null;
                }
                String key = name + "@" + Integer.toHexString(System.identityHashCode(loader));
                if (!seen.add(key)) {
                    return null;
                }
                Path target = classDir.resolve(name + ".class");
                Files.createDirectories(target.getParent());
                Files.write(target, bytes, StandardOpenOption.CREATE,
                            StandardOpenOption.TRUNCATE_EXISTING);
                written.incrementAndGet();
            } catch (Throwable t) {
                failed.incrementAndGet();
            }
            return null; // no bytecode modification, ever
        }
    }

    private static boolean accept(String name) {
        for (String prefix : JDK_PREFIXES) {
            if (name.startsWith(prefix)) {
                return false;
            }
        }
        for (String prefix : exclude) {
            if (name.startsWith(prefix)) {
                return false;
            }
        }
        if (include.isEmpty()) {
            return true;
        }
        for (String needle : include) {
            if (name.contains(needle)) {
                return true;
            }
        }
        return false;
    }

    private static void retransformLoaded(Instrumentation inst) {
        if (!inst.isRetransformClassesSupported()) {
            log("retransform unsupported by this JVM");
            return;
        }
        Class<?>[] all = inst.getAllLoadedClasses();
        int tried = 0;
        for (Class<?> c : all) {
            if (c == null || c.isArray() || c.isPrimitive() || !inst.isModifiableClass(c)) {
                continue;
            }
            if (!accept(c.getName())) {
                continue;
            }
            try {
                inst.retransformClasses(c);
                tried++;
            } catch (Throwable t) {
                failed.incrementAndGet();
            }
        }
        log("retransform attempted=" + tried);
    }

    private static void writeIndex(Instrumentation inst) throws IOException {
        Path index = outDir.resolve("classes-index.tsv");
        Path tmp = outDir.resolve("classes-index.tsv.tmp");
        Class<?>[] all = inst.getAllLoadedClasses();
        long classCount = 0;
        long fieldCount = 0;

        try (java.io.BufferedWriter w = Files.newBufferedWriter(tmp,
                StandardCharsets.UTF_8, StandardOpenOption.CREATE,
                StandardOpenOption.TRUNCATE_EXISTING)) {
            w.write("class\tloader\tmodifiers\tsuper\tfield\ttype\tstatic\toffset\n");
            for (Class<?> c : all) {
                if (c == null || c.isArray() || c.isPrimitive()) {
                    continue;
                }
                classCount++;
                String cls = c.getName();
                String loader = c.getClassLoader() == null
                    ? "bootstrap" : c.getClassLoader().getClass().getName();
                String mods = Modifier.toString(c.getModifiers());
                Type sup = c.getSuperclass();
                Field[] fields;
                try {
                    fields = c.getDeclaredFields();
                } catch (Throwable t) {
                    fields = new Field[0];
                }
                for (Field f : fields) {
                    fieldCount++;
                    String offset = offsetOf(f);
                    w.write(cls);
                    w.write('\t');
                    w.write(loader);
                    w.write('\t');
                    w.write(mods);
                    w.write('\t');
                    w.write(sup == null ? "" : sup.getTypeName());
                    w.write('\t');
                    w.write(f.getName());
                    w.write('\t');
                    w.write(f.getType().getName());
                    w.write('\t');
                    w.write(Modifier.isStatic(f.getModifiers()) ? "s" : "i");
                    w.write('\t');
                    w.write(offset);
                    w.write('\n');
                }
            }
        }

        Files.move(tmp, index, StandardCopyOption.REPLACE_EXISTING);

        StringBuilder summary = new StringBuilder();
        summary.append("classes=").append(classCount).append('\n');
        summary.append("fields=").append(fieldCount).append('\n');
        summary.append("bytes_written=").append(written.get()).append('\n');
        summary.append("unsafe=").append(unsafe != null).append('\n');
        summary.append("java=").append(System.getProperty("java.version")).append('\n');
        summary.append("vendor=").append(System.getProperty("java.vendor")).append('\n');
        summary.append("vm=").append(System.getProperty("java.vm.name")).append('\n');
        summary.append("classpath=").append(System.getProperty("java.class.path")).append('\n');
        Files.write(outDir.resolve("summary.txt"),
                    summary.toString().getBytes(StandardCharsets.UTF_8),
                    StandardOpenOption.CREATE, StandardOpenOption.TRUNCATE_EXISTING);

        log("index classes=" + classCount + " fields=" + fieldCount);
    }

    private static String offsetOf(Field f) {
        if (unsafe == null) {
            return "?";
        }
        try {
            long off = Modifier.isStatic(f.getModifiers())
                ? ((Long) staticFieldOffset.invoke(unsafe, f)).longValue()
                : ((Long) objectFieldOffset.invoke(unsafe, f)).longValue();
            return "0x" + Long.toHexString(off);
        } catch (Throwable t) {
            return "?";
        }
    }

    private static void dumpHeap() {
        Path hprof = outDir.resolve("heap.hprof");
        try {
            if (Files.exists(hprof)) {
                Files.delete(hprof); // dumpHeap refuses to overwrite
            }
            MBeanServer srv = ManagementFactory.getPlatformMBeanServer();
            ObjectName name = new ObjectName("com.sun.management:type=HotSpotDiagnostic");
            srv.invoke(name, "dumpHeap",
                       new Object[] { hprof.toString(), Boolean.TRUE },
                       new String[] { "java.lang.String", "boolean" });
            log("hprof " + hprof + " size=" + Files.size(hprof));
        } catch (Throwable t) {
            log("hprof failed: " + t);
        }
    }

    private static void initUnsafe() {
        try {
            Class<?> u = Class.forName("sun.misc.Unsafe");
            Field f = u.getDeclaredField("theUnsafe");
            f.setAccessible(true);
            Object instance = f.get(null);
            objectFieldOffset = u.getMethod("objectFieldOffset", Field.class);
            staticFieldOffset = u.getMethod("staticFieldOffset", Field.class);
            unsafe = instance;
        } catch (Throwable t) {
            unsafe = null;
        }
    }

    private static void log(String line) {
        if (outDir == null) {
            return;
        }
        String stamp = new java.text.SimpleDateFormat("yyyy-MM-dd HH:mm:ss.SSS")
            .format(new java.util.Date());
        String entry = stamp + " " + line + System.lineSeparator();
        try {
            Files.write(outDir.resolve("agent.log"),
                        entry.getBytes(StandardCharsets.UTF_8),
                        StandardOpenOption.CREATE, StandardOpenOption.APPEND);
        } catch (IOException ignored) {
            // logging never interrupts the run
        }
    }

    private static Map<String, String> parseArgs(String args) {
        Map<String, String> map = new LinkedHashMap<>();
        if (args == null || args.isEmpty()) {
            return map;
        }
        for (String part : args.split(";")) {
            int eq = part.indexOf('=');
            if (eq <= 0) {
                continue;
            }
            map.put(part.substring(0, eq).trim(), part.substring(eq + 1).trim());
        }
        return map;
    }

    private static List<String> splitList(String value) {
        if (value == null || value.isEmpty()) {
            return Collections.emptyList();
        }
        List<String> out = new ArrayList<>();
        for (String part : value.split(",")) {
            String trimmed = part.trim();
            if (!trimmed.isEmpty()) {
                out.add(trimmed);
            }
        }
        return out;
    }

    private static int toInt(String value, int fallback) {
        if (value == null || value.isEmpty()) {
            return fallback;
        }
        try {
            return Integer.parseInt(value.trim());
        } catch (NumberFormatException e) {
            return fallback;
        }
    }

    private static void sleep(long millis) {
        try {
            Thread.sleep(millis);
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
        }
    }
}
