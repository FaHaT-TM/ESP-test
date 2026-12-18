// FUN_18009f650  entry=0009f650 size=11775  (reached from rva 0009f650)


void FUN_18009f650(void)

{
  if (DAT_181f60750 == '\0') {
    DAT_181f60750 = 1;
    FUN_1800bd560(&DAT_1802395f0,"COMBAT");
    FUN_1800bd560("SICHT","VISION");
    FUN_1800bd560("SYSTEM","SYSTEM");
    FUN_1800bd560("DEBUG","DEBUG");
    FUN_1800bd560("Debug","Debug");
    FUN_1800bd560("Chance","Chance");
    FUN_1800bd560("Register","Registry");
    FUN_1800bd560(&DAT_18023fffc,"World");
    FUN_1800bd560(&DAT_18024000c,"Frame");
    FUN_1800bd560(&DAT_18023ac68,"CONTAINER LIST");
    FUN_1800bd560("Worauf guck ich","What am I looking at");
    FUN_1800bd560("nachsehen","check");
    FUN_1800bd560(&DAT_180240120,
                  "Picks up whatever is under the crosshair right now - including what the ESP hides. The result appears below under \"Marked under the crosshair\", with the reason."
                 );
    FUN_1800bd560("Eigene Farbe","Own color");
    FUN_1800bd560("Farbe","Color");
    FUN_1800bd560("Aus: das Radar nimmt die Farbe der Art aus dem Bild.",
                  "Off: the radar takes the color the kind has on screen.");
    FUN_1800bd560("Aus: auf dem Radar immer die erste Farbe, egal ob frei zu sehen.",
                  "Off: always the first color on the radar, visible or not.");
    FUN_1800bd560(&DAT_180238cd0,"0 means: the radar\'s shared range applies.");
    FUN_1800bd560("ZIELWAHL","TARGET CHOICE");
    FUN_1800bd560("Player ESP","Player ESP");
    FUN_1800bd560("Item ESP","Item ESP");
    FUN_1800bd560("Wirbel","Vortex");
    FUN_1800bd560("Karussell","Carousel");
    FUN_1800bd560("Elektra","Electra");
    FUN_1800bd560("Tesla","Tesla");
    FUN_1800bd560("Brandstelle","Burner");
    FUN_1800bd560("Seuche","Blight");
    FUN_1800bd560("Sprungfeder","Springboard");
    FUN_1800bd560("Verseuchung","Contamination");
    FUN_1800bd560("Anomalie","Anomaly");
    FUN_1800bd560("ANOMALIEN","ANOMALIES");
    FUN_1800bd560("Anomalien","Anomalies");
    FUN_1800bd560("je Art","by kind");
    FUN_1800bd560(&DAT_180239c60,
                  "The vortex (funnel) - the largest: 2.96 m radius and just as tall.");
    FUN_1800bd560("Das Karussell (carousel) - 1,49 m Radius, rund.",
                  "The carousel (carousel) - 1.49 m radius, round.");
    FUN_1800bd560("Elektra (electra, node_electra) - 1,46 m Radius, 1,47 m hoch.",
                  "Electra (electra, node_electra) - 1.46 m radius, 1.47 m tall.");
    FUN_1800bd560("Die Sprungfeder (tramp) - 1,46 m Radius, aber nur 0,71 m hoch: flach.",
                  "The springboard (tramp) - 1.46 m radius but only 0.71 m tall: flat.");
    FUN_1800bd560(&DAT_180239d90,
                  "Campfires and burners (fire, campfire) - no hull in memory, hence no circle.");
    FUN_1800bd560(&DAT_180239df0,
                  "The blight (sickness) - 4.96 m radius at 0.96 m height: a pancake.");
    FUN_1800bd560("Anomalien mit einem Typwort, das hier noch niemand kennt. Zum Sichten.",
                  "Anomalies with a type word nobody here knows yet. For sorting out.");
    FUN_1800bd560("Wirkkreis zeichnen","Draw radius");
    FUN_1800bd560(&DAT_18023a5c0,
                  "The circle on the ground is the anomaly\'s effect radius: from its definition where it carries one (electra 3 m),\notherwise the hull read from memory: vortex 2.96 m, carousel 1.49 m, springboard 1.46 m, blight 4.96 m.\nBurners carry no hull - those keep just the marker."
                 );
    FUN_1800bd560("Kreis am Boden","Circle on the ground");
    FUN_1800bd560("Nur sichtbare zeigen","Show only visible");
    FUN_1800bd560(&DAT_18023a700,
                  "Anything behind a wall is not drawn.\nNeeds the visibility check (card \"Visibility check\") - with that off, every anomaly counts as visible.\nWarning, brake and push stay on: an anomaly around the corner is back on the next step.\nRadar and warning bar keep showing them."
                 );
    FUN_1800bd560(&DAT_1801ec324,&DAT_1801ec324);
    FUN_1800bd560("Andere Anomalien","Other anomalies");
    FUN_1800bd560("Die Tesla-Anomalie (tesla).","The tesla anomaly (tesla).");
    FUN_1800bd560("Die Verseuchung (contamination) - Verwandte der Seuche.",
                  "Contamination (contamination) - a relative of the blight.");
    FUN_1800bd560("Puh (puh) - kam in keinem Abzug vor, steht aber in der Namenstabelle.",
                  "Puh (puh) - never seen in a dump, but listed in the name table.");
    FUN_1800bd560("Nur Kreis","Circle only");
    FUN_1800bd560("Nicht hineinlaufen","Do not walk in");
    FUN_1800bd560(&DAT_18023a860,
                  "A bar above the crosshair as soon as the edge is closer than the margin on the right;\ninside it blinks. Also covers anomalies behind you - walking in backwards, you cannot see them anyway."
                 );
    FUN_1800bd560(&DAT_18023a9f0,"Enlarge effect radius");
    FUN_1800bd560(&DAT_18023a950,
                  "A margin on every effect radius - for the circle, the warning, brake and push.\nThe radius itself comes from the definition (electra 3 m) or from the hull."
                 );
    FUN_1800bd560("bei Wirbel","at Vortex");
    FUN_1800bd560("bei Karussell","at Carousel");
    FUN_1800bd560("bei Elektra","at Electra");
    FUN_1800bd560("bei Tesla","at Tesla");
    FUN_1800bd560("bei Sprungfeder","at Springboard");
    FUN_1800bd560("bei Brandstelle","at Burner");
    FUN_1800bd560("bei Seuche","at Blight");
    FUN_1800bd560("bei Verseuchung","at Contamination");
    FUN_1800bd560("bei anderen Anomalien","at other anomalies");
    FUN_1800bd560(&DAT_18023ab10,"Brake and push act on this kind. The warning covers all of them.")
    ;
    FUN_1800bd560(&DAT_18023ac30,"Brake and push");
    FUN_1800bd560(&DAT_18023ab60,
                  "Releases the movement keys as soon as you walk into the safety ring.\nOnly approach is stopped - walking past is not.\nIt takes the key out of your hand, so it is off by default."
                 );
    FUN_1800bd560(&DAT_18023aad8,"Push back out");
    FUN_1800bd560(&DAT_18023aa20,
                  "Once inside, presses the key that leads back out - W, A, S or D depending on where you look.\nNothing is written to memory: the server moves your character, only keystrokes go out from here."
                 );
    FUN_1800bd560(&DAT_18023b778,"RECOIL");
    FUN_1800bd560("Ausgleichen","Compensate");
    FUN_1800bd560(&DAT_18023b790,
                  "Compensates what the camera pulls upward by itself while firing.\nWorks only while the mouse button is down, and needs the calibrated mouse.\nThe slider on the right says how much of the measured recoil is turned back: 1.0 holds the crosshair still, a little less looks more natural."
                 );
    FUN_1800bd560("Kein Zielwechsel","No target swap");
    FUN_1800bd560(&DAT_18023b2a0,
                  "How tightly the aim assist sticks to its target - each step binds harder than the one before.\nFree: always the best target in the circle, switches at any time.\nHold: stays while the target is inside the release circle - switches only to a clearly better one (see \"Rate targets\" and the threshold below it).\nSticky: stays until you let go, even occluded and far outside.\nOne target per press: like sticky, and if the target dies there is none - to get a new one, release the key and press again."
                 );
    FUN_1800bd560("RCS Standalone","RCS Standalone");
    FUN_1800bd560("Humanize RCS","Humanize RCS");
    FUN_1800bd560(&DAT_18023d500,
                  "Varies the strength of the recoil compensation per burst, mostly by ten percent (wider at low consistency).\nOff means every burst equally strong - cleaner, but readable."
                 );
    FUN_1800bd560(&DAT_18023b8d0,
                  "Compensates even when the aim assist is off or its key is not held - the compensation then runs on its own.\nWithout it, it only works while the aim assist is pulling, that is while its key is down."
                 );
    FUN_1800bd560(&DAT_18023ac78,"which kinds count");
    FUN_1800bd560(&DAT_18023aca0,
                  "Applies only to the \"Containers\" row in the kinds. What is off here never enters the picture."
                 );
    FUN_1800bd560(&DAT_18023a160,
                  "Searchable: crates, safes, jackets, backpacks. Which kinds count is set in the container list."
                 );
    FUN_1800bd560("Alle Themes auf Werk?","Reset all themes?");
    FUN_1800bd560("Die acht eingebauten stehen wieder wie ab Werk, selbst angelegte verschwinden.",
                  "The eight built-in ones return to factory state; self-made ones disappear.");
    FUN_1800bd560("Die Panzerung als zweiter, schmalerer Balken unter dem Leben.",
                  "The armor as a second, narrower bar below the health.");
    FUN_1800bd560(&DAT_18023e970,
                  "Full dump of the game\'s memory to D:\\stalcraft_dumps.\nAbout half a minute; a low tone means running, three rising tones mean done."
                 );
    FUN_1800bd560(&DAT_18023ebe0,
                  "Discards the learned view angle and searches for it again on the next frame.");
    FUN_1800bd560("Die Zielhilfe misst danach neu ein, was eine Mausbewegung an Kameradrehung bewirkt."
                  ,"The aim assist then measures anew how much camera rotation a mouse move causes."
                 );
    FUN_1800bd560("Blick neu suchen","Search view again");
    FUN_1800bd560("suchen","search");
    FUN_1800bd560("Maus-Einmessung verwerfen","Discard mouse calibration");
    FUN_1800bd560("Hauptfaden untersuchen","Inspect main thread");
    FUN_1800bd560("Panzerplatte","Armor plate");
    FUN_1800bd560("Deutet die Blickrichtung der Mutanten um, wenn Kopfkreis und Skelett verkehrt herum sitzen."
                  ,
                  "Reinterprets the facing of mutants when head circle and skeleton sit the wrong way round."
                 );
    FUN_1800bd560("Name zeigen","Show name");
    FUN_1800bd560("Haltung zeigen","Show stance");
    FUN_1800bd560(&DAT_180238dc0,
                  "\"AGGRESSIVE\" in the badge above the head, with names off as well. In the safe zone they all carry \"NEUTRAL\" or \"DEFAULT\" - it earns nothing there."
                 );
    FUN_1800bd560("Art zeigen","Show species");
    FUN_1800bd560(&DAT_180238e70,
                  "\"Krovosos\" in the badge above the head, with the bar in the color for mutants.\nThe same text as the name - leave both on and you read it twice."
                 );
    FUN_1800bd560("Entfernung zeigen","Show distance");
    FUN_1800bd560("Farbe sichtbar / verdeckt","Color visible / hidden");
    FUN_1800bd560("Abgriffe ablegen","Save captures");
    FUN_1800bd560("Legt jedes abgefangene Bild als BMP ab. Wohin, sagt die Zeile darunter.",
                  "Saves every intercepted frame as a BMP. The line below says where to.");
    FUN_1800bd560("Wesen","Entities");
    FUN_1800bd560("Waffe","Weapon");
    FUN_1800bd560(&DAT_1802416e8,"Items");
    FUN_1800bd560("Sorten","Kinds");
    FUN_1800bd560("Zielhilfe","Aim assist");
    FUN_1800bd560("Trigger","Triggerbot");
    FUN_1800bd560(&DAT_180238cb8,"Visibility check");
    FUN_1800bd560("Radar","Radar");
    FUN_1800bd560("Overlay","Overlay");
    FUN_1800bd560("System","System");
    FUN_1800bd560("Theme","Theme");
    FUN_1800bd560("Profile","Profiles");
    FUN_1800bd560("Was ist was","What is what");
    FUN_1800bd560("Diagnose","Diagnostics");
    FUN_1800bd560("SORTEN IM EINZELNEN","KINDS IN DETAIL");
    FUN_1800bd560("MUTANTENARTEN","MUTANT KINDS");
    FUN_1800bd560("Als Ziel","As target");
    FUN_1800bd560(&DAT_1802418a0,
                  "Off means: aimbot and trigger skip this kind. It is still drawn. The list fills up as soon as a kind has been on screen."
                 );
    FUN_1800bd560("Noch keine Mutantenart gesehen.","No mutant kind seen yet.");
    FUN_1800bd560("Unter dem Kreuz gemerkt","Noted under the crosshair");
    FUN_1800bd560("wird gezeigt","is shown");
    FUN_1800bd560("Art ist aus","kind is off");
    FUN_1800bd560(&DAT_1801ed9a8,"container kind is off");
    FUN_1800bd560("Sorte ist aus","kind is off");
    FUN_1800bd560(&DAT_1801ed9e8,"out of range");
    FUN_1800bd560("Liste",&DAT_180235a0c);
    FUN_1800bd560("leeren","clear");
    FUN_1800bd560("Sammelobjekt","Pickup");
    FUN_1800bd560("Kulisse","Scenery");
    FUN_1800bd560(&DAT_1801ec95c,"Objective");
    FUN_1800bd560("Quest","Quest");
    FUN_1800bd560(&DAT_180241a90,
                  "Nothing noted yet.\nThe \"check\" button above picks up whatever was last under the crosshair. There is no key for it any more."
                 );
    FUN_1800bd560(&DAT_180241b30,&DAT_180241b18);
    FUN_1800bd560("alle an","all on");
    FUN_1800bd560("alle aus","all off");
    FUN_1800bd560("Artefakte und Pflanzen","Artifacts and plants");
    FUN_1800bd560("PROFILE","PROFILES");
    FUN_1800bd560(&DAT_180241bc8,&DAT_180241bb8);
    FUN_1800bd560("laden",&DAT_180241bdc);
    FUN_1800bd560(&DAT_180241c00,"Next profile");
    FUN_1800bd560("Notiz: was dieses Profil einstellt","Note: what this profile sets");
    FUN_1800bd560(&DAT_180241cd0,
                  "Cycles through them without opening the menu.\nThe name of the new profile appears briefly on screen."
                 );
    FUN_1800bd560("FARBEN","COLORS");
    FUN_1800bd560("Deckung","Opacity");
    FUN_1800bd560("ZUSTAND","STATE");
    FUN_1800bd560("ABZUG",&DAT_180241d68);
    FUN_1800bd560("Speicherabzug","Memory dump");
    FUN_1800bd560("jetzt schreiben","write now");
    FUN_1800bd560(&DAT_18023e958,&DAT_180241d98);
    FUN_1800bd560("WOHER DIE DATEN KOMMEN","WHERE THE DATA COMES FROM");
    FUN_1800bd560("WAS GERADE STEHT","WHAT IS SET RIGHT NOW");
    FUN_1800bd560(&DAT_18023ebd0,"FALLBACKS");
    FUN_1800bd560("GELERNT","LEARNED");
    FUN_1800bd560("SKELETT-NOTNAGEL","SKELETON FALLBACK");
    FUN_1800bd560("Konsolenfenster","Console window");
    FUN_1800bd560("Profile anzeigen","Show profiles");
    FUN_1800bd560("Die Seite Profile in der Leiste. Aus, solange du keine Profile nutzt.",
                  "The Profiles page in the sidebar. Off as long as you use no profiles.");
    FUN_1800bd560("Theme anzeigen","Show theme");
    FUN_1800bd560(&DAT_18023e7c0,"The Theme page in the sidebar. The chosen theme keeps applying.");
    FUN_1800bd560("Debug anzeigen","Show debug");
    FUN_1800bd560(&DAT_18023e810,
                  "Fine tuning, measurement, fallbacks. None of it is needed in game.\nTakes the whole group out of the sidebar: Debug, What is what, Diagnostics and Report. Every setting stays as it is."
                 );
    FUN_1800bd560(&DAT_180241fe8,"running");
    FUN_1800bd560("verwerfen","discard");
    FUN_1800bd560("Blick","View angle");
    FUN_1800bd560("untersuchen","inspect");
    FUN_1800bd560("Leistungsprobe","Performance probe");
    FUN_1800bd560("starten","start");
    FUN_1800bd560(&DAT_18023ed20,
                  "Five stages of 15 s with the menu closed: reference, overlay hidden, depth map off, entity thread paused, reference. Each stage restores its change afterwards; the frame rates go to the log. Protection mechanisms stay on."
                 );
    FUN_1800bd560(&DAT_180212340,"Lead-in: close the menu");
    FUN_1800bd560("Referenz","Reference");
    FUN_1800bd560("Overlay versteckt","Overlay hidden");
    FUN_1800bd560("Tiefenkarte aus","Depth map off");
    FUN_1800bd560("Wesenfaden angehalten","Entity thread paused");
    FUN_1800bd560("Referenz danach","Reference afterwards");
    FUN_1800bd560("Namensliste","Name list");
    FUN_1800bd560("aufklappen","expand");
    FUN_1800bd560("zuklappen","collapse");
    FUN_1800bd560("Einfrieren","Freeze");
    FUN_1800bd560("Spiel anhalten","halt the game");
    FUN_1800bd560("auftauen",&DAT_180242228);
    FUN_1800bd560("Einfrierzeit","Freeze time");
    FUN_1800bd560("Ausrichtung","Orientation");
    FUN_1800bd560("Hochachse","Up axis");
    FUN_1800bd560("Mutanten-Blick","Mutant facing");
    FUN_1800bd560("automatisch","automatic");
    FUN_1800bd560("wie gelesen","as read");
    FUN_1800bd560("getauscht","swapped");
    FUN_1800bd560("gespiegelt","mirrored");
    FUN_1800bd560("Kamera","Camera");
    FUN_1800bd560("Spielbild","Game frame");
    FUN_1800bd560("Blockwelt","Block world");
    FUN_1800bd560(&DAT_180242300,"Watched values");
    FUN_1800bd560(&DAT_180242318,"Watcher");
    FUN_1800bd560("Vorausrechnung","Position extrapolation");
    FUN_1800bd560("Noch kein Stand vom Wesenfaden.","No state from the entity thread yet.");
    FUN_1800bd560("Skelett aus den Feldnamen","Skeleton from field names");
    FUN_1800bd560("Skelett gemessen","Skeleton measured");
    FUN_1800bd560("ARTEN","KINDS");
    FUN_1800bd560("FILTER","FILTER");
    FUN_1800bd560(&DAT_180242420,"CONTAINERS");
    FUN_1800bd560("AM FADENKREUZ","AT THE CROSSHAIR");
    FUN_1800bd560("Spieler","Players");
    FUN_1800bd560(&DAT_18023961c,&DAT_18023961c);
    FUN_1800bd560("Mutanten","Mutants");
    FUN_1800bd560("Sonstiges","Other");
    FUN_1800bd560("Eigene Figur","Own character");
    FUN_1800bd560("Artefakte","Artifacts");
    FUN_1800bd560("Quests","Quests");
    FUN_1800bd560("Sammelobjekte","Pickups");
    FUN_1800bd560("Kulissen","Scenery");
    FUN_1800bd560(&DAT_1801ece38,"Containers");
    FUN_1800bd560("Beute","Loot piles");
    FUN_1800bd560("Ziele","Objectives");
    FUN_1800bd560("Andere","Others");
    FUN_1800bd560(&DAT_180238d4c,"Style");
    FUN_1800bd560("Reichweite","Range");
    FUN_1800bd560(&DAT_1802424ec,&DAT_1802424ec);
    FUN_1800bd560("Entfernung","Distance");
    FUN_1800bd560("Skelett","Skeleton");
    FUN_1800bd560(&DAT_180238fb0,
                  "The outer edge of the hitboxes - head, torso and limbs as capsules around the bones, as \"Draw hitboxes\" shows them filled.\nUp to this kind\'s range; without a skeleton the column remains. The line Umriss in the report says every ten seconds what was drawn."
                 );
    FUN_1800bd560(&DAT_1802390e0,
                  "Hidden entities of this kind get their outline too - with the visibility check in the hidden color.\nOff: only what is in plain view. Without the visibility check every entity counts as visible."
                 );
    FUN_1800bd560("Auf dem Radar","On the radar");
    FUN_1800bd560("Farbe sichtbar und verdeckt","Color visible and hidden");
    FUN_1800bd560("Transparenz","Transparency");
    FUN_1800bd560(&DAT_180238d14,&DAT_180242738);
    FUN_1800bd560("Rechteck",&DAT_18024273c);
    FUN_1800bd560("Kasten","3D box");
    FUN_1800bd560("Nur Text","Text only");
    FUN_1800bd560("Marke","Marker");
    FUN_1800bd560("Lebensbalken","Health bar");
    FUN_1800bd560("Leben als Zahl","Health as number");
    FUN_1800bd560("Tote ausblenden","Hide dead");
    FUN_1800bd560("Eigene Fraktion","Own faction");
    FUN_1800bd560("Andere Fraktion","Other faction");
    FUN_1800bd560("Ohne Angabe","Unspecified");
    FUN_1800bd560("Freundlich","Friendly");
    FUN_1800bd560("Neutral","Neutral");
    FUN_1800bd560("FRAKTIONEN","FACTIONS");
    FUN_1800bd560("Automatisch","Automatic");
    FUN_1800bd560("Freund","Friend");
    FUN_1800bd560("Feind",&DAT_1802427fc);
    FUN_1800bd560(&DAT_180239a00,
                  "Applies to color, filters, aimbot and trigger. \"Automatic\" means your own faction is a friend and all others are foes, and it follows you when you switch. Any other choice overrides it, including for your own."
                 );
    FUN_1800bd560(&DAT_1802398c8,"Shorten names");
    FUN_1800bd560(&DAT_180239850,
                  "\"Front\" instead of \"Frontier\", \"Cove\" instead of \"Covenant\". Saves room when many players stand side by side."
                 );
    FUN_1800bd560(&DAT_1802398e0,
                  "The faction above a player\'s head (\"Frontier\", \"Mercenary\") from the game\'s language file.\nIt does not hang on the name: with names off it stands on its own. The stance of NPCs has its own switch in their section."
                 );
    FUN_1800bd560("Waffe zeigen","Show weapon");
    FUN_1800bd560(&DAT_1802394a0,
                  "Name and caliber below the distance - what is carried, not what is being fired. The weapon in hand stands in angle brackets: \">> AK-74 5.45 <<\" - but only when the game says which one that is.\nAppears once the player is close enough for the game to load their gear."
                 );
    FUN_1800bd560("Zweitwaffe","Second weapon");
    FUN_1800bd560("Auch den zweiten Waffenplatz, meist die Pistole. Aus: nur den ersten - gleich, welche gerade in der Hand ist."
                  ,
                  "The second weapon slot as well, usually the pistol. Off: only the first one - no matter which one is in hand."
                 );
    FUN_1800bd560(&DAT_1802393c0,
                  "The weapon line in its own color instead of the color of the side - it carries the black outline either way.\nOff: the same color as name and distance."
                 );
    FUN_1800bd560("Waffenfarbe","Weapon color");
    FUN_1800bd560("Feindlich","Hostile");
    FUN_1800bd560("Bericht",&DAT_180242c90);
    FUN_1800bd560("Woher","Source");
    FUN_1800bd560("BERICHT",&DAT_180242ca8);
    FUN_1800bd560("ZEILEN","LINES");
    FUN_1800bd560("Am Ende mitlaufen","Follow the end");
    FUN_1800bd560("Auch die leisen Zeilen","Include quiet lines");
    FUN_1800bd560(&DAT_180242dc0,
                  "Quiet lines are the recurring ones - measurements, slider values, states every few seconds.\nThey are always in the run log, here only on request."
                 );
    FUN_1800bd560("Suchen","Search");
    FUN_1800bd560("Wort oder Teil davon","Word or part of one");
    FUN_1800bd560("Zeilen sichtbar","lines shown");
    FUN_1800bd560("seit dem Start","since the start");
    FUN_1800bd560("aus dem Ring gelaufen","dropped from the ring");
    FUN_1800bd560("Sichtbare Zeilen","Visible lines");
    FUN_1800bd560("kopieren",&DAT_180242f2c);
    FUN_1800bd560("Berichtsordner","Log folder");
    FUN_1800bd560(&DAT_180242f68,&DAT_1801ec33c);
    FUN_1800bd560("Auf der Platte stehen weiterhin alle Zeilen: das Laufprotokoll unter laeufe\\ bekommt jede, esp_bericht.txt nur die lauten."
                  ,
                  "Every line still goes to disk: the run log under laeufe\\ gets all of them, esp_bericht.txt only the loud ones."
                 );
    FUN_1800bd560("Noch nichts zu zeigen.","Nothing to show yet.");
    FUN_1800bd560(&DAT_18023eb00,
                  "A second window with the same log, in its own process.\nWhat only it can do: stay up after a crash. Everything else is on the \"Log\" page."
                 );
    FUN_1800bd560("Fraktion anzeigen","Show faction");
    FUN_1800bd560("Geleerte ausblenden","Hide emptied");
    FUN_1800bd560("Ohne Angabe ausblenden","Hide without state");
    FUN_1800bd560("Angebrochene ausblenden","Hide part-looted");
    FUN_1800bd560(&DAT_18023a3a0,
                  "Containers the game gives no content state for stay out of the picture.\nThey carry the default value of the definition and are the majority - it does not say whether anything is inside."
                 );
    FUN_1800bd560(&DAT_18023a490,
                  "Containers that still hold something stay out of the picture.\nThis is known from a distance, without opening them. Off: they stay - there is still loot inside."
                 );
    FUN_1800bd560("Wesen durchlassen","See through entities");
    FUN_1800bd560(&DAT_18023ae60,"See through foliage");
    FUN_1800bd560("Trefferzonen zeichnen","Draw hitboxes");
    FUN_1800bd560("Radius","Radius");
    FUN_1800bd560("Kopfzone Radius","Head zone radius");
    FUN_1800bd560(&DAT_18023aff8,"Head zone above the neck");
    FUN_1800bd560("Eigene Figur zeichnen","Draw your own character");
    FUN_1800bd560(&DAT_180239640,
                  "Your own character boxed like any other entity - to check skeleton, hitboxes and colors on a body that is always there."
                 );
    FUN_1800bd560("Trefferpunkt","Hit dot");
    FUN_1800bd560("Zone und Meter","Zone and meters");
    FUN_1800bd560("ANZEIGE IM BILD","ON-SCREEN BLOCK");
    FUN_1800bd560("AUFNAHMESCHUTZ","CAPTURE GUARD");
    FUN_1800bd560("EXPERTEN","EXPERT");
    FUN_1800bd560("MAGNET","MAGNET");
    FUN_1800bd560("RADAR","RADAR");
    FUN_1800bd560("STATUSAMPEL","STATUS LIGHT");
    FUN_1800bd560("TASTEN",&DAT_180243438);
    FUN_1800bd560("SEITEN","PAGES");
    FUN_1800bd560("ANZEIGE","DISPLAY");
    FUN_1800bd560("TRIGGER","TRIGGERBOT");
    FUN_1800bd560(&DAT_18023cb58,"TRIGGER FALLBACK");
    FUN_1800bd560("ZIELHILFE","AIM ASSIST");
    FUN_1800bd560("ZONEN TRIGGER","ZONES TRIGGERBOT");
    FUN_1800bd560("ZONEN ZIELHILFE","ZONES AIM ASSIST");
    FUN_1800bd560("Humanization","Humanization");
    FUN_1800bd560("Humanized Aim","Humanized Aim");
    FUN_1800bd560("Humanized Reaction","Humanized Reaction");
    FUN_1800bd560("Humanized Consistency","Humanized Consistency");
    FUN_1800bd560("PROFIL","PROFILE");
    FUN_1800bd560("ACHSEN",&DAT_1802434bc);
    FUN_1800bd560("Rookie","Rookie");
    FUN_1800bd560("Average","Average");
    FUN_1800bd560("Skilled","Skilled");
    FUN_1800bd560("Like Me","Like Me");
    FUN_1800bd560("Maximum","Maximum");
    FUN_1800bd560("Custom","Custom");
    FUN_1800bd560("Shifting Form","Shifting Form");
    FUN_1800bd560("Profil","Profile");
    FUN_1800bd560("Alles auf sicher","All to safe");
    FUN_1800bd560("umlegen","switch");
    FUN_1800bd560("Mausbahn messen","Record mouse path");
    FUN_1800bd560("Aufgezeichnet","Recorded");
    FUN_1800bd560(&DAT_18023e380,&DAT_180243500);
    FUN_1800bd560("Wie viele Fenster seit dem Start geschrieben wurden und wie viele Punkte darin stehen. Die Dateien liegen unter berichte\\analyse als mausbahn_<Datum>.csv."
                  ,
                  "How many windows have been written since startup and how many points they hold. The files live in berichte\\analyse as mausbahn_<date>.csv."
                 );
    FUN_1800bd560(&DAT_18023d1c0,
                  "How good is the player the aids portray?\nWhat is measured is the gap: your hand-fired shots sit at 0.28 degrees of residual error at range, the trigger without humanization at 0.18 - it is better than you. The profile names are a scale, not a measurement."
                 );
    FUN_1800bd560(&DAT_18023d2d0,
                  "Takes effect at once and sets the three axes. \"Custom\" is the single own profile.\nMaximum is listed, but it is exactly what stands out: three axes at the stop are a pattern in themselves."
                 );
    FUN_1800bd560("Like Me, Shifting Form und Humanize RCS an, nur Sichtbare, keine Aufzeichnung und keine Zeichen-Diagnose. Ein Klick vor dem Stream.\nDer Aufnahmeschutz bleibt, wie er steht."
                  ,
                  "Like Me, Shifting Form and Humanize RCS on, visible targets only, no recording and no drawing diagnostics. One click before the stream.\nThe capture protection stays as it is."
                 );
    FUN_1800bd560("Alles auf die sichere Einstellung?","Everything to the safe configuration?");
    FUN_1800bd560(&DAT_18023d6e0,
                  "Three axes instead of fifteen single sliders. They do not say how strongly the aid intervenes, but how good the player is that it portrays."
                 );
    FUN_1800bd560(&DAT_18023d770,
                  "How steady the crosshair ends up: noise, residual tremor, smoothing.\nThe lower it is, the wider the aim point scatters inside the zone: 85 % gives 0.08 degrees, 30 % gives 0.24. On top of that comes whatever the control loop leaves standing."
                 );
    FUN_1800bd560(&DAT_18023d870,
                  "How fast the finger drops: reaction time, ramp-up, surcharge for a new target.\nAt 100 % it is 130 ms - below that it would no longer be a fast human but a script."
                 );
    FUN_1800bd560(&DAT_18023d950,
                  "How often it slips: skipping, hesitating after missed rounds, outliers, recoil control.\nAt 100 % it deliberately does not reach zero - never missing for an hour stands out just as much as aiming through walls."
                 );
    FUN_1800bd560(&DAT_18023d3d0,
                  "On: the three values are the mean, not the current value. Form drifts in phases of half a minute to two minutes, and the first minutes after the start are weaker.\nOff: the values apply rigidly - evenly, and evenness is a pattern in itself."
                 );
    FUN_1800bd560(&DAT_18023b9cc,&DAT_180243e50);
    FUN_1800bd560("WER AUFS RADAR","WHO ON RADAR");
    FUN_1800bd560(&DAT_18023e918,"TOOLS");
    FUN_1800bd560("ZONEN","ZONES");
    FUN_1800bd560("der Block mit den Zahlen","the block with the numbers");
    FUN_1800bd560("Zielhilfe und Trigger","Aim assist and triggerbot");
    FUN_1800bd560("Zielbindung","Target binding");
    FUN_1800bd560("Angeschlagene bevorzugen","Prefer wounded");
    FUN_1800bd560(&DAT_18023c8e0,&DAT_180243ee0);
    FUN_1800bd560("Schwach",&DAT_180243ee4);
    FUN_1800bd560("Mittel","Medium");
    FUN_1800bd560("Stark","Strong");
    FUN_1800bd560(&DAT_18023c7b0,
                  "How strongly a wounded target is preferred.\nMedium matches the weight of the distance that already counts; at Strong a target with 10 % health becomes as attractive as one half a search circle closer to the crosshair.\nA target whose health cannot be read gets neither a bonus nor a penalty."
                 );
    FUN_1800bd560(&DAT_18023b488,&DAT_180244024);
    FUN_1800bd560("Festhalten",&DAT_18024402c);
    FUN_1800bd560("Ein Ziel je Druck","One target per press");
    FUN_1800bd560("Weichheit","Smoothing");
    FUN_1800bd560("Suchkreis","Search circle");
    FUN_1800bd560(&DAT_18023d158,"Max turn rate");
    FUN_1800bd560("Prediction","Prediction");
    FUN_1800bd560(&DAT_18023b49c,"Sticky");
    FUN_1800bd560("Loslassen ab","Release beyond");
    FUN_1800bd560("Ziele bewerten","Score targets");
    FUN_1800bd560(&DAT_18023cac8,"Switch threshold");
    FUN_1800bd560("Suchkreis zeigen","Show search circle");
    FUN_1800bd560("Nur sichtbare","Visible only");
    FUN_1800bd560("Freien Teil nehmen","Take the exposed part");
    FUN_1800bd560(&DAT_18023c2a0,"Animals close: body");
    FUN_1800bd560(&DAT_18023c200,
                  "Animals closer than this get the torso instead of the head - a dog\'s head at three meters moves faster than a shotgun spread follows. 0 means off."
                 );
    FUN_1800bd560("Nachlauf verdeckt","Coast while covered");
    FUN_1800bd560("Arten","Kinds");
    FUN_1800bd560("Auslassen",&DAT_1802441dc);
    FUN_1800bd560("Freunde","Friendlies");
    FUN_1800bd560("Neutrale","Neutrals");
    FUN_1800bd560("Zonen","Zones");
    FUN_1800bd560("Auf dem Ziel bleiben","Stay on target");
    FUN_1800bd560("Rastzone","Rest zone");
    FUN_1800bd560("Vorhaltezeit","Lead time");
    FUN_1800bd560(&DAT_18023c400,
                  "How far ahead the aim leads. The bullet itself needs at most 37 ms up to 150 m (projectile speed from the weapon definition; the Mosin hits instantly). More than 10 to 20 ms leads past moving targets."
                 );
    FUN_1800bd560(&DAT_18023c500,
                  "Raises the aim point on its own, from your own hits. After 30 hits that dealt damage the height settles and is adjusted slowly."
                 );
    FUN_1800bd560(&DAT_18023c588,"Learn the height");
    FUN_1800bd560("Ziel markieren","Mark target");
    FUN_1800bd560("MESSUNG","MEASUREMENT");
    FUN_1800bd560("Dynamic FOV ab","Dynamic FOV from");
    FUN_1800bd560("FOV je Meter","FOV per meter");
    FUN_1800bd560("Dynamic smooth ab","Dynamic smooth from");
    FUN_1800bd560("Smooth je Meter","Smooth per meter");
    FUN_1800bd560(&DAT_18023bce0,
                  "Closer than this distance, the magnet circle grows for a target - by \"FOV per meter\" for each meter. A close target ends up far beside the crosshair as soon as it moves.\n0 means off."
                 );
    FUN_1800bd560(&DAT_18023bef0,
                  "Closer than this distance, the assist pulls more of the remaining error per frame - by \"Smooth per meter\" for each meter. Applies while locked and while moving in.\n0 means off."
                 );
    FUN_1800bd560(&DAT_18023bfc0,
                  "How much the share per frame grows for each meter a target is closer, at most up to 1. At 20 m and 0.010 that is 0.15 more at 5 m."
                 );
    FUN_1800bd560(&DAT_18023bdc0,&DAT_180244630);
    FUN_1800bd560(&DAT_18023bc20,
                  "How far beside the crosshair a target is still pulled in - in degrees, so measured in the world, and therefore the same when zoomed.\nApplies to the aim assist and the triggerbot together."
                 );
    FUN_1800bd560(&DAT_18023be80,
                  "Share of the remaining distance per frame. One value for aim assist and triggerbot."
                 );
    FUN_1800bd560("Steht nur die Schulter oder ein Zipfel frei, zielt die Hilfe dorthin statt auf die Mitte."
                  ,
                  "If only the shoulder or a sliver is clear, the assist aims there instead of the middle."
                 );
    FUN_1800bd560(&DAT_18023e348,"Record aiming runs");
    FUN_1800bd560(&DAT_18023a2e8,"Leftovers");
    FUN_1800bd560(&DAT_18023cf40,"No hesitation closer than");
    FUN_1800bd560(&DAT_18023ce20,
                  "Up close every wait is dropped - it fires as soon as the crosshair sits. Everything else is still checked: zone, line of sight, hostile, range.\nEight meters, because a target only stays under the crosshair for about 50 to 130 ms there, while the wait needs 130 to 150.\n0 turns the exception off."
                 );
    FUN_1800bd560("Feuer halten","Hold fire");
    FUN_1800bd560("Nachschuss","Extra rounds");
    FUN_1800bd560(&DAT_18023d010,
                  "When the target you shot dies or vanishes, he fires this many more rounds - like a human who does not stop on the dot.\n0 means off. These shots are not written to the hit log."
                 );
    FUN_1800bd560(&DAT_18023c368,"GUIDANCE");
    FUN_1800bd560("Menschlich (Zug)","Human (pull)");
    FUN_1800bd560("Menschlich (Abzug)","Human (trigger)");
    FUN_1800bd560(&DAT_18023cc20,
                  "Ramp-up, noise, residual jitter and the turn limit below, so the pull does not look snapped.\nOff: the pull goes straight and at once - the three axes then no longer apply either."
                 );
    FUN_1800bd560(&DAT_18023d110,"No human turns faster. 0 means no limit.");
    FUN_1800bd560("Menschlich","Human");
    FUN_1800bd560(&DAT_18023cd10,
                  "Reaction time like a human: mostly around the median, rarely much longer, never below a third. After rounds without a health drop he hesitates, a new target takes longer.\nOff: the fixed delay on this card."
                 );
    FUN_1800bd560("Tiefenkarte","Depth map");
    FUN_1800bd560(&DAT_18023cfe8,"Bridge visibility gaps");
    FUN_1800bd560("Magnetkreis","Magnet circle");
    FUN_1800bd560(&DAT_18023dad0,"Corner");
    FUN_1800bd560(&DAT_18023da80,&DAT_180244cd0);
    FUN_1800bd560("Mitdrehen","Rotate with view");
    FUN_1800bd560(&DAT_18023dcdc,&DAT_180244cec);
    FUN_1800bd560("Andere Fraktion rot","Other faction in red");
    FUN_1800bd560("Frei ziehbar","Freely placed");
    FUN_1800bd560(&DAT_18023db90,
                  "On: draggable while the menu is open; snaps to the edge and to the other elements.\nOff: stays where it is. Back to a corner: pick a corner above."
                 );
    FUN_1800bd560("Anzeige im Bild","On-screen readout");
    FUN_1800bd560("Bildkosten im Bild","Frame cost on screen");
    FUN_1800bd560("Umriss","Outline");
    FUN_1800bd560(&DAT_1802391a0,"Outline through walls");
    FUN_1800bd560(&DAT_18023e670,
                  "What the ESP costs per frame, measured: in the game thread (depth copy, camera, hooks), in the overlay (entities, zones, aim, menu) and in the entity thread.\nEvery ten seconds the same line goes to the report."
                 );
    FUN_1800bd560(&DAT_18023ddf0,"Font size");
    FUN_1800bd560("Bildrate des Overlays","Overlay frame rate");
    FUN_1800bd560("Statusampel","Status light");
    FUN_1800bd560(&DAT_18023dff0,"Only show trouble");
    FUN_1800bd560("Bild ohne Overlay","Screenshot without overlay");
    FUN_1800bd560("Abzug mit Freeze","Dump with freeze");
    FUN_1800bd560(&DAT_18023e928,"Save on close");
    FUN_1800bd560("Aufnahmeerkennung","Capture detection");
    FUN_1800bd560("Eingriff","Intervention");
    FUN_1800bd560("Monitorauskunft","Monitor info");
    FUN_1800bd560("Abgriffe ablegen in","Save captures to");
    FUN_1800bd560("Bei Aufnahme verstecken","Hide while recording");
    FUN_1800bd560(&DAT_18023f078,"Takes effect on the next start.");
    FUN_1800bd560("ABGRIFFE","CAPTURES");
    FUN_1800bd560("Haken stehen","Hooks in place");
    FUN_1800bd560("Haken gefeuert","Hook calls");
    FUN_1800bd560("Abgriffe erkannt","Captures detected");
    FUN_1800bd560("Fremde Haken","Foreign hooks");
    FUN_1800bd560(&DAT_18023f2e0,
                  "BitBlt, StretchBlt, GetDIBits, PrintWindow, GetSystemMetrics and EnumDisplayMonitors.\nA lower number on the left means one of them hangs in the void - found, but called by no loaded module through the import table.\nThe number on the right is what is wanted: with \"Capture detection\" off it reads 0, otherwise all of them - also with \"Monitor info\" off, whose hooks then only pass through. Capture detection is decided at startup."
                 );
    FUN_1800bd560(&DAT_18023f4b0,
                  "How often the GDI hooks ran at all - including calls far too small to be a capture.\nZero while the hooks are in place means they hang in the void. A large number without captures means they work, nobody just took a picture."
                 );
    FUN_1800bd560(&DAT_18023f5e0,
                  "Calls large enough to be a screen capture. A single capture often consists of several of them."
                 );
    FUN_1800bd560("Das Modul, aus dem der letzte Abgriff kam, und auf welchem Weg.\nAufnahmeprogramm, Steam-Overlay und das Spiel selbst benutzen dieselben Aufrufe - erst der Name sagt, wer es war."
                  ,
                  "The module the last capture came from, and by which route.\nRecording software, the Steam overlay and the game itself use the same calls - only the name says who it was."
                 );
    FUN_1800bd560(&DAT_18023f8d0,"check");
    FUN_1800bd560("Gefunden","Found");
    FUN_1800bd560(&DAT_18023fba0,"Game\'s check list");
    FUN_1800bd560(&DAT_18023fa70,
                  "Which functions the anti-cheat itself checks for hooks - read from its list in the Java heap, name by name, with the stored expected bytes.\nOur hooks write no byte into any function; whether they would appear in this list is now in the report instead of in the design. Filter word: Pruefliste"
                 );
    FUN_1800bd560(&DAT_18023f750,
                  "Two levels: the start of every function we call ourselves, and the import tables of all loaded modules.\nThe second finds hooks that leave the start untouched and only redirect the caller - nothing of that shows in the first byte.\nOur own hooks change no byte of a function. The full list goes to the report; it also runs by itself every 30 seconds."
                 );
    FUN_1800bd560(&DAT_18023f8f0,
                  "Only FOREIGN jumps are counted. The number in brackets are the forwards Windows builds itself - since Windows 10 many functions in user32 and gdi32 are nothing but jumps into the syscall layer win32u.\nThe report lists every jump with its bytes and its target, including the forwards and our own. Filter word: Fremdhaken"
                 );
    FUN_1800bd560("alles aus","everything off");
    FUN_1800bd560("Auffrischen","Refresh");
    FUN_1800bd560("Vollsuche","Full scan");
    FUN_1800bd560("NPCs ohne Modellhalter ausblenden - versteckte Quest-Figuren, die im Bild nicht vorkommen."
                  ,
                  "Hide NPCs without a model holder - hidden quest figures that never appear on screen."
                 );
    FUN_1800bd560("Nur mit Modell","Only with a model");
    FUN_1800bd560(&DAT_1801e9430,&DAT_1801e9430);
    FUN_1800bd560("andere benannte","other named");
    FUN_1800bd560("ohne Namen","unnamed");
    FUN_1800bd560(&DAT_1802458e8,&DAT_1802458c0);
    FUN_1800bd560(&DAT_1801edb04,&DAT_180245910);
    FUN_1800bd560("Modus",&DAT_180245914);
    FUN_1800bd560(&DAT_18023b1dc,&DAT_18024591c);
    FUN_1800bd560("Magnet","Magnet");
    FUN_1800bd560("Halten",&DAT_18024402c);
    FUN_1800bd560(&DAT_18023b578,"Fire only");
    FUN_1800bd560("zuerst","first");
    FUN_1800bd560(&DAT_180230b90,&DAT_180230b98);
    FUN_1800bd560(&DAT_180230ba0,&DAT_180230ba8);
    FUN_1800bd560(&DAT_1802389a0,"Upper body");
    FUN_1800bd560(&DAT_1802389b0,"Lower body");
    FUN_1800bd560(&DAT_1802389c0,&DAT_18024595c);
    FUN_1800bd560("Beine",&DAT_180245964);
    FUN_1800bd560("links oben","top left");
    FUN_1800bd560("rechts oben","top right");
    FUN_1800bd560("links unten","bottom left");
    FUN_1800bd560("rechts unten","bottom right");
    FUN_1800bd560(&DAT_1801edb08,&DAT_180224674);
    FUN_1800bd560("Ordner","Folder");
    FUN_1800bd560("Screenshots des Spiels","Game screenshots");
    FUN_1800bd560("Alles ausblenden","Hide everything");
    FUN_1800bd560(&DAT_1802459e0,&DAT_1802459e0);
    FUN_1800bd560("Tote aus","Hide dead");
    FUN_1800bd560(&DAT_18023fcc0,"Reset arrangement");
    FUN_1800bd560(&DAT_18023fd60,"Reset names");
    FUN_1800bd560(&DAT_18023feb0,"Reset everything");
    FUN_1800bd560(&DAT_18023fc98,"Really reset the arrangement?");
    FUN_1800bd560("Alle eigenen Namen verwerfen?","Discard all custom names?");
    FUN_1800bd560("Tiefenpuffer","Depth buffer");
    FUN_1800bd560("Leben","Health");
    FUN_1800bd560("Sicht","Visibility");
    FUN_1800bd560("Entity-Liste","entity list");
    FUN_1800bd560(&DAT_180245ac8,"data guard");
    FUN_1800bd560("Weltregister","world registry");
    FUN_1800bd560("Weltkette","world chain");
    FUN_1800bd560(&DAT_18023bad0,"Checked means: those are never targeted.");
    FUN_1800bd560("Verwirft die selbst vergebenen Beschriftungen und nimmt wieder die eingebauten.",
                  "Drops the labels you gave and restores the built-in ones.");
    FUN_1800bd560(&DAT_18023a240,"Mission objectives: destructible supplies, interactive points.");
    FUN_1800bd560("So lange bleibt die Hilfe auf einem Ziel, das hinter einer Kante verschwindet.",
                  "How long the assist stays on a target that slips behind an edge.");
    FUN_1800bd560("Ort, Name, Fraktion und Skelett je Wesen aus dem Heap.",
                  "Position, name, faction and skeleton per entity, from the heap.");
    FUN_1800bd560(&DAT_180245cd8,"Entries 3 and 4 per entity, the armor plate is entry 94.");
    FUN_1800bd560("Eine HashMap der Welt, je Zone ein paar tausend Requisiten.",
                  "A HashMap of the world, a few thousand props per area.");
    FUN_1800bd560("Kopie der Tiefenkarte je Bild, Vergleich Punkt gegen Wand.",
                  "A copy of the depth map per frame, point against wall.");
    FUN_1800bd560("Fehlt der Ordner, wird er beim ersten Bild angelegt.",
                  "If the folder does not exist, it is created with the first image.");
    FUN_1800bd560(&DAT_18023af50,
                  "How big the sphere around the head bone is that aim assist and triggerbot test against."
                 );
    FUN_1800bd560(&DAT_18023cf70,
                  "How long a hit still counts when the visibility check flickers - otherwise the burst breaks at every edge."
                 );
    FUN_1800bd560("Leichenbeutel und Mutantenreste.","Corpse bags and mutant remains.");
    FUN_1800bd560("Kulissen, Requisiten und Unbekanntes in einer Zeile. Zum Sichten, nicht zum Spielen."
                  ,"Scenery, props and unknowns in one row. For sifting, not for playing.");
    FUN_1800bd560("An: jede Art hat zwei Farben, sichtbar und verdeckt.\nAus gilt jedes Wesen als frei, und der Trigger hat keine Grundlage."
                  ,
                  "On: every type has two colors, visible and occluded.\nOff, every entity counts as clear and the triggerbot has nothing to go on."
                 );
    FUN_1800bd560(&DAT_18023b1b0,"Combat");
    FUN_1800bd560(&DAT_18023b4e0,
                  "Occluded targets never enter the selection. Applies to aim assist and triggerbot."
                 );
    FUN_1800bd560(&DAT_18023c380,
                  "How the crosshair follows the target. Humanized Aim sets softness, smoothing, ramp-up, noise and residual tremor every frame."
                 );
    FUN_1800bd560(&DAT_18023cb70,
                  "Applies only while the weapon in hand is unresolved. With a weapon, holding, timing and press duration come from fire mode and rate of fire, scattered by the axes."
                 );
    FUN_1800bd560("Blattwerk steht im Tiefenpuffer wie eine Wand, die Kugel geht aber durch.",
                  "Foliage sits in the depth buffer like a wall, but bullets pass through.");
    FUN_1800bd560(&DAT_180246208,&DAT_180246208);
    FUN_1800bd560("Wooden Crate","Wooden Crate");
    FUN_1800bd560("Iron Crate","Iron Crate");
    FUN_1800bd560("Weapon Container","Weapon Container");
    FUN_1800bd560(&DAT_1801ed7c4,&DAT_1801ed7c4);
    FUN_1800bd560("Cardboard Box","Cardboard Box");
    FUN_1800bd560("Jackets","Jackets");
    FUN_1800bd560("Backpack","Backpack");
    FUN_1800bd560("Chest","Chest");
    FUN_1800bd560("nur melden","report only");
    FUN_1800bd560("Game only","Game only");
    FUN_1800bd560(&DAT_18023f020,"black");
    FUN_1800bd560("abweisen","refuse");
    FUN_1800bd560("ein Bildschirm","one screen");
    FUN_1800bd560("berichte\\abgriffe","berichte\\abgriffe");
    FUN_1800bd560("Anderer Ordner","Other folder");
    FUN_1800bd560("Wirklich alles auf Werk?","Really reset everything to factory?");
    FUN_1800bd560("Aus: immer die erste Farbe, egal ob das Wesen frei liegt.",
                  "Off: always the first color, whether the entity is clear or not.");
    FUN_1800bd560(&DAT_1802391d0,
                  "The bar above the entity. Without it the number and the armor plate go too.");
    FUN_1800bd560(&DAT_180239240,
                  "Health and maximum health below the distance: green above half, yellow down to a quarter, red below that."
                 );
    FUN_1800bd560("Erlegte NPCs bleiben in der Liste des Spiels stehen, es zeichnet sie nur nicht mehr.\nAn: wer 0 Leben hat, kommt nicht ins Bild und nicht in die Zielhilfe."
                  ,
                  "Killed NPCs stay in the game\'s list, it just stops drawing them.\nOn: whoever is at 0 health stays out of the picture and out of the aim assist."
                 );
    FUN_1800bd560(&DAT_180239790,
                  "The stance the game gives the NPC towards you: friendly, hostile, or neither.\nIn the safe zone they all carry \"Neutral\" or \"Unspecified\"."
                 );
    FUN_1800bd560(&DAT_18023a300,
                  "Containers the game lists as empty stay out of the picture.\nOff: they remain, with \"(leer)\" appended to the name - the entity thread writes that suffix and it stays German."
                 );
    FUN_1800bd560(&DAT_18023afc8,"How far the sphere sits above the neck bone.");
    FUN_1800bd560(&DAT_180239b80,
                  "Next to the dot it says which zone would be hit - head, chest, left leg - and how far away it is."
                 );
    FUN_1800bd560("An: oben ist die Blickrichtung, das Radar dreht sich mit.\nAus: oben ist Norden, und ein Strich aus der Mitte zeigt, wohin du schaust."
                  ,
                  "On: up is where you look, the radar turns with you.\nOff: up is north, and a line from the middle shows where you are looking."
                 );
    FUN_1800bd560(&DAT_18023a040,
                  "Ground objects with an artifact definition or anomaly metadata - then it is just called \"Artefakt\".\nPlus the world\'s collectible plants, which are picked up the same way in game."
                 );
    FUN_1800bd560(&DAT_18023a0f0,
                  "Quest caches, quest items and quest figures lying about.\nStill all of them, not just those of your own missions."
                 );
    FUN_1800bd560("Kisten mit Belohnung und die Nester der Mutanten.",
                  "Reward crates and the mutants\' nests.");
    FUN_1800bd560(&DAT_18023c070,
                  "Aims where the target is about to be: the target\'s speed and direction times the learned delay plus the lead time (Debug, Guidance). Adjusts itself.\nOff: the crosshair only trails the target."
                 );
    FUN_1800bd560(&DAT_18023c6e0,
                  "Multiple of the search circle beyond which it gives up a held target.\nApplies only at target binding \"Hold\" - from \"Sticky\" on it never lets go."
                 );
    FUN_1800bd560(&DAT_18023c930,
                  "Weigh closeness to the crosshair, distance and visibility against each other.\nOff also means: at \"Hold\" it never switches to another target - the aim assist then takes the one closest to the crosshair."
                 );
    FUN_1800bd560(&DAT_180246a60,
                  "Weigh closeness to the crosshair, distance and visibility against each other.");
    FUN_1800bd560(&DAT_18023ca20,
                  "How much better another target has to be for it to switch.\nApplies at target binding \"Free\" and \"Hold\" - from \"Sticky\" on it never switches."
                 );
    FUN_1800bd560("So viel besser muss ein anderes Ziel sein, damit er springt.",
                  "How much better another target has to be before it jumps.");
    FUN_1800bd560("Spieler der eigenen Fraktion und NPCs, die als freundlich gelten.",
                  "Players of your own faction and NPCs that count as friendly.");
    FUN_1800bd560(&DAT_18023ba60,
                  "NPCs with stance \"Neutral\" or \"Unspecified\" - in the safe zone that is all of them."
                 );
    FUN_1800bd560("Vielfaches des Kopfkreises, in dem er nicht mehr nachzieht.",
                  "Multiple of the head circle within which it stops following.");
    FUN_1800bd560("Schreibt jeden Zielvorgang nach berichte\\analyse.",
                  "Writes every aiming run to berichte\\analyse.");
    FUN_1800bd560("Wer hinter einem Spieler steht, gilt trotzdem als sichtbar.",
                  "Whoever stands behind a player still counts as visible.");
    FUN_1800bd560(&DAT_18023b020,
                  "Which body parts count at all is set on the combat page under \"Zones\".\nVisibility check and aim assist share the same selection."
                 );
    FUN_1800bd560(&DAT_180239b10,
                  "Green when the shot would hit the entity under the crosshair. Red when cover is in the way."
                 );
    FUN_1800bd560("Getrennt vom Bild: Das Radar kann jemanden zeigen, dessen Kasten aus ist.",
                  "Separate from the screen: the radar can show someone whose box is off.");
    FUN_1800bd560(&DAT_18023dcf0,
                  "A radar color of its own for enemies. Off: the color of the kind.\nWhich one is set in the drawer of \"Other faction\"."
                 );
    FUN_1800bd560(&DAT_18023de10,
                  "On: the block and the frame-cost panel are draggable while the menu is open and snap to the edge and to each other.\nOff: everything stays where it is. Back to a corner: pick a corner below."
                 );
    FUN_1800bd560(&DAT_18023def0,
                  "Green: all fresh. Orange: limited. Red: blind, what you see is stale.");
    FUN_1800bd560(&DAT_18023df60,
                  "Hides the green check and leaves only orange and red. Less on screen, but you also stop seeing that everything is fresh."
                 );
    FUN_1800bd560(&DAT_18023e130,
                  "One press and nothing is drawn on screen any more - no boxes, no radar, no numbers. Aim assist and triggerbot hold still for as long as well.\nThe settings stay as they were, and the next press brings it all back."
                 );
    FUN_1800bd560("Legt einen Screenshot ab, auf dem nichts vom ESP zu sehen ist.\nFest verdrahtet und mit Absicht nicht belegbar."
                  ,
                  "Saves a screenshot with nothing of the ESP on it.\nHard-wired and deliberately not bindable."
                 );
    FUN_1800bd560("Fest verdrahtet und mit Absicht nicht belegbar.",
                  "Hard-wired and deliberately not bindable.");
    FUN_1800bd560(&DAT_18023e070,
                  "Hard-wired and not bindable - they have to work even when nothing else does. Aim assist and triggerbot carry their key in the card header."
                 );
    FUN_1800bd560(&DAT_18023b1f0,
                  "Pull: move in and lock on.\nMagnet: never move in, only hold once the crosshair touches the rest zone by itself.\nHold: only after your own first mouse move."
                 );
    FUN_1800bd560(&DAT_18023bb50,
                  "Which body parts the assist aims at - the same selection applies to the visibility check.\nThe card\'s header says which of them comes first; only the checked ones are on offer."
                 );
    FUN_1800bd560(&DAT_18023b590,
                  "Whether he holds, taps or fires in bursts he reads off the weapon in hand: fire mode, rate of fire and magazine are in the state. Humanization scatters the timing.\nFire only: you lead the crosshair, the triggerbot pulls.\nMagnet: while the key is down, the aim assist pulls onto the nearest target in the magnet circle - with its zones and its filters."
                 );
    FUN_1800bd560(&DAT_18023b700,
                  "What the triggerbot knows right now. Without a resolved weapon the fallback values on Debug apply."
                 );
    FUN_1800bd560(&DAT_18023c2e0,
                  "Head alone means he only fires once the crosshair sits on the head.\nAll on: whatever is under the crosshair right now."
                 );
    FUN_1800bd560("Wie tief das Overlay sich vor Bildschirmaufnahmen versteckt. Das Overlay selbst ist immer ausgeschlossen."
                  ,
                  "How deeply the overlay hides from screen capture. The overlay itself is always excluded."
                 );
    FUN_1800bd560("Der screenshots-Ordner des Spiels wird zur Laufzeit gesucht, damit der Pfad nicht fest im Code steht. Darunter entsteht je Tag ein eigener Ordner."
                  ,
                  "The game\'s screenshots folder is located at runtime so the path is not baked into the code. A folder per day is created below it."
                 );
    FUN_1800bd560(&DAT_18023fbf0,
                  "Every card and row returns to where it sits by default. The switch values stay.\nCards you emptied only come back after a restart."
                 );
    FUN_1800bd560(&DAT_18023fe10,
                  "Arrangement, custom names and themes together. The ESP\'s settings are untouched - those live in settings.json."
                 );
    FUN_1800bd560(&DAT_180247830,
                  "Nothing seen yet.\nThe list fills up while the registry is being read.");
    FUN_1800bd560("Keine Sorte passt zur Suche.","No kind matches the search.");
    FUN_1800bd560("Bildrate","Frame rate");
    FUN_1800bd560(", Gier aus static/new",", yaw from static/new");
    FUN_1800bd560("An: der Abzug friert das Spiel zuerst ein und taut auf, sobald er fertig ist. Wesen, Kamera und Speicher passen dann zum Screenshot."
                  ,
                  "On: the dump freezes the game first and thaws it as soon as it is done. Entities, camera and memory then match the screenshot."
                 );
    FUN_1800bd560(&DAT_180247a40,
                  "Halts every thread of the game, not our own, and thaws by itself after the freeze time - that one sits under System.\nThe server can drop the connection if it takes too long."
                 );
    FUN_1800bd560("Nach so vielen Sekunden taut das eingefrorene Spiel von selbst wieder auf.",
                  "After this many seconds the frozen game thaws by itself.");
    FUN_1800bd560("Eingemessen","Calibrated");
    FUN_1800bd560(&DAT_180247b70,"per mouse count");
    FUN_1800bd560("Noch nicht eingemessen.","Not calibrated yet.");
    FUN_1800bd560(&DAT_180247c40,
                  "Only needed when a game update takes the bone field names away and the skeletons lie down or stand sideways.\nApplies to this session only."
                 );
    FUN_1800bd560("TREFFER",&DAT_180247cd0);
    FUN_1800bd560("VERDECKT","COVERED");
    FUN_1800bd560("Brust","Chest");
    FUN_1800bd560("Bauch","Stomach");
    FUN_1800bd560("Becken","Pelvis");
    FUN_1800bd560("Rumpf","Torso");
    FUN_1800bd560("Schulter","Shoulder");
    FUN_1800bd560(&DAT_180230c54,&DAT_180230c5c);
    FUN_1800bd560(&DAT_180230c60,&DAT_180230c68);
    FUN_1800bd560("Objekt","Object");
    FUN_1800bd560("Bein l","Leg l");
    FUN_1800bd560("Bein r","Leg r");
    FUN_1800bd560(&DAT_180230bf8,"Foot l");
    FUN_1800bd560(&DAT_180230c08,"Foot r");
    FUN_1800bd560("Arm l","Arm l");
    FUN_1800bd560("Arm r","Arm r");
    FUN_1800bd560("kein Stand vom Wesenfaden","no state from the entity thread");
    FUN_1800bd560("noch kein Durchgang des Wesenfadens","the entity thread has not run yet");
    FUN_1800bd560(&DAT_1801e7290,"entity thread is stuck - no run for %lu s");
    FUN_1800bd560("Lebenspunkte nicht lesbar - Treffer werden nicht erkannt",
                  "health points not readable - hits are not detected");
    FUN_1800bd560(&DAT_1801e7300,"bone axes not named - skeletons can tip over");
    FUN_1800bd560("Tiefe","Depth");
    FUN_1800bd560("Haken","Hooks");
    FUN_1800bd560("Stand","State");
    FUN_1800bd560("Darstellung","Present");
    FUN_1800bd560(&DAT_180210a5c,&DAT_180247de0);
    FUN_1800bd560("Rahmen","Render");
    FUN_1800bd560("Zielen",&DAT_1802304f0);
    FUN_1800bd560("Screenshot","Screenshot");
    FUN_1800bd560("Overlay %.0f","Overlay %.0f");
    FUN_1800bd560("Spiel %.1f ms je Bild - ESP %.2f ms (%.1f %%), Spitze %.2f",
                  "Game %.1f ms per frame - ESP %.2f ms (%.1f %%), peak %.2f");
    FUN_1800bd560("Spiel: noch kein Bild gemessen","Game: no frame measured yet");
    FUN_1800bd560("Overlay %.0f Bilder/s - %.2f ms je Bild, Spitze %.2f; %d Wesen, %d Skelette",
                  "Overlay %.0f fps - %.2f ms per frame, peak %.2f; %d entities, %d skeletons");
    FUN_1800bd560("Overlay: noch kein Bild gemessen","Overlay: no frame measured yet");
    FUN_1800bd560("Wesenfaden %.2f ms je Durchgang bei %d Wesen, %.0f/s (%.0f %% eines Kerns)",
                  "Entity thread %.2f ms per run at %d entities, %.0f/s (%.0f %% of a core)");
    FUN_1800bd560("Wesenfaden %.2f ms je Durchgang bei %d Wesen, Takt noch nicht gemessen",
                  "Entity thread %.2f ms per run at %d entities, rate not measured yet");
    FUN_1800bd560("Wesenfaden: noch nicht gemessen","Entity thread: not measured yet");
    FUN_1800bd560("%d Kugeln","%d rounds");
    FUN_1800bd560("Getter","Getter");
    FUN_1800bd560("Getter + 180","Getter + 180");
    FUN_1800bd560("gespiegelt + 180","mirrored + 180");
    return;
  }
  return;
}

