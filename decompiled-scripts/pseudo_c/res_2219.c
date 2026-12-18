/* G-NOME script resource #2219 (script ordinal 694)
 * script-image virtual address (relative): 0x00035334; size 0x3B8 (952 bytes)
 * file offset 0x0004E9E9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = GetProperty(l[0], 115);
    l[7] = ARRAY_GET(2216, l[6], 0);
    if (!(l[7])) goto L_0356EC;
L_035394:
    FADE_IN(percent=0);
    script_1225();
    script_1227(g[973]);
    script_331(g[973]);
    script_339(0);
    l[5] = ARRAY_GET(2216, l[6], 8);
    if (!(!(g[2116]))) goto L_035472;
L_03543A:
    DSPlayWave(l[5], 10000, 0, 1, 0, 100, 1);
L_035472:
    script_2147(l[0]);
    ObjectSetState(l[0], 1);
    AttachCamera(l[0], GetProperty(l[0], 10), 0, 0, 0);
    SetCameraPitch(0);
    SetProperty(g[973], 27, 0);
    SPRITE_SEND_MESSAGE(l[7], 18, 0);
    l[1] = ARRAY_GET(2216, l[6], 9);
    l[2] = ARRAY_GET(2216, l[6], 10);
    l[3] = ARRAY_GET(2216, l[6], 11);
    l[4] = ARRAY_GET(2216, l[6], 12);
    ViewportCrop(l[1], l[2], l[3], l[4]);
    g[972] = 1;
    if (!(!(g[2076]) || !(GetProperty(l[0], 115) == 2 && GetProperty(l[0], 0) == 227))) goto L_0356A0;
L_03568E:
    SCHEDULE_CALLBACK(id=7, a1=2220, a2=4000, arg4=0);
L_0356A0:
    script_2558(12);
    g[1804] = 2224;
    script_2221(l[0]);
    FADE_OUT(percent=50);
