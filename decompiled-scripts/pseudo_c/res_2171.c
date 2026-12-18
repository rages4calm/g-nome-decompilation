/* G-NOME script resource #2171 (script ordinal 663)
 * script-image virtual address (relative): 0x000332B2; size 0x342 (834 bytes)
 * file offset 0x0004C967; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(g[973], 0);
    script_2137(g[973], 0);
    if (!(g[1780])) goto L_033332;
L_03331A:
    script_1688();
    return; /* halt */
L_033332:
    if (!(g[972] != 6)) goto L_03338C;
L_033348:
    g[972] = 1;
    SetUpdateScript(g[973], GetProperty(g[973], 65));
L_03338C:
    SetProperty(g[973], 42, 0);
    if (!(!(g[1781]))) goto L_0333F4;
L_0333C2:
    FADE_IN(percent=2);
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
L_0333F4:
    FullRedraw();
    if (!(l[0])) goto L_03344A;
L_03341A:
    script_1226(g[973]);
    script_1224();
L_03344A:
    if (!(GetNumClumps(GetProperty(g[973], 39)) == 0)) goto L_0334AE;
L_033482:
    l[1] = GetProperty(g[973], 56) / 20;
L_0334AE:
    AttachCamera(g[973], GetProperty(g[973], 10), 0, l[1], 0);
    UpdateLOD(g[973]);
    AttachCamera(g[973], GetProperty(g[973], 10), 0, l[1], 0);
    ObjectSetState(g[973], 1);
    script_2077(g[973]);
    if (!(g[1820])) goto L_0335DA;
L_033596:
    SetProperty(g[1820], 45, g[973]);
    SetUpdateScript(g[1820], 0);
L_0335DA:
    script_2560(g[973]);
