
import ctypes, ctypes.wintypes as wt
u=ctypes.windll.user32; k=ctypes.windll.kernel32
WNDPROC=ctypes.WINFUNCTYPE(ctypes.c_longlong, wt.HWND, ctypes.c_uint, ctypes.c_ulonglong, ctypes.c_longlong)
def proc(h,m,w,l):
    if m==0x0201:
        print("TARGET_GOT_CLICK",flush=True)
        u.PostQuitMessage(0); return 0
    return u.DefWindowProcW(h,m,w,l)
wp=WNDPROC(proc)
class W(ctypes.Structure):
    _fields_=[("cbSize",ctypes.c_uint),("style",ctypes.c_uint),("lpfnWndProc",WNDPROC),("cbClsExtra",ctypes.c_int),("cbWndExtra",ctypes.c_int),("hInstance",wt.HINSTANCE),("hIcon",wt.HICON),("hCursor",wt.HANDLE),("hbrBackground",wt.HBRUSH),("lpszMenuName",wt.LPCWSTR),("lpszClassName",wt.LPCWSTR),("hIconSm",wt.HICON)]
c=W(); c.cbSize=ctypes.sizeof(c); c.lpfnWndProc=wp; c.hInstance=k.GetModuleHandleW(None); c.lpszClassName="ofxLiveTarget"
u.RegisterClassExW(ctypes.byref(c))
h=u.CreateWindowExW(0,"ofxLiveTarget","t",0x80000000|0x10000000,350,350,300,300,None,None,None,None)
u.UpdateWindow(h)
m=wt.MSG()
while u.GetMessageW(ctypes.byref(m),None,0,0)>0: u.DispatchMessageW(ctypes.byref(m))
