/* G-NOME script resource #2191 (script ordinal 683)
 * script-image virtual address (relative): 0x00034216; size 0x174 (372 bytes)
 * file offset 0x0004D8CB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[972] == 4)) goto L_034244;
L_03422C:
    script_2192();
    return; /* halt */
L_034244:
    g[1819] = 0;
    SetCameraYaw(0);
    SetCameraPitch(0);
    if (!(g[972] == 2)) goto L_0342B8;
L_0342A0:
    SCHEDULE_CALLBACK(id=6, a1=2194, a2=40, arg4=0);
    goto L_03438A;
L_0342B8:
    if (!(g[972] == 1)) goto L_03438A;
L_0342CE:
    g[972] = 2;
    AttachCamera(g[973], 0, 0, 44, 0);
    script_1225();
    script_1227(g[973]);
    script_339(1);
    script_2137(g[973], 1);
    SCHEDULE_CALLBACK(id=6, a1=2193, a2=40, arg4=0);
