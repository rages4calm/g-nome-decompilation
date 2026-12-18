/* G-NOME script resource #2173 (script ordinal 665)
 * script-image virtual address (relative): 0x00033614; size 0x45A (1114 bytes)
 * file offset 0x0004CCC9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[972] == 2)) goto L_033632;
L_03362A:
    CLEAR_CALLBACKS(id=6, mode=0);
L_033632:
    if (!(g[972] == 4 && !(l[1]))) goto L_0336B0;
L_033654:
    SetUpdateScript(g[1820], 0);
    script_2171(1);
    ObjectSetScene(l[0], 0);
    return; /* halt */
L_0336B0:
    SetUpdateScript(l[0], 0);
    ObjectSetScene(l[0], 1);
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    l[2] = &l[2] + 200;
    l[4] = &l[4] + 200;
    if (!(!(g[1820]))) goto L_03383C;
L_033754:
    g[1822] = 200 * 2;
    g[1820] = script_2039(1, 2169, l[2], l[4], 18000, 0, 520);
    ObjectSetState(g[1820], 1);
    SetProperty(g[1820], 42, 3150);
    SetProperty(g[1820], 43, 900 - 150);
    SetProperty(g[1820], 44, 200);
L_03383C:
    if (!(l[1])) goto L_033872;
L_03384C:
    SetUpdateScript(g[1820], 1725);
    goto L_033892;
L_033872:
    SetUpdateScript(g[1820], 1724);
L_033892:
    SetPosition(g[1820], l[2], 50, l[4]);
    SetProperty(g[1820], 45, l[0]);
    SetProperty(g[1820], 46, 1);
    l[5] = g[972];
    g[972] = 4;
    SetCameraPitch(0);
    AttachCamera(g[1820], 0, 0, 0, 0);
    PointAt(g[1820], l[0], 56);
    if (!(l[5] != 2)) goto L_033A6E;
L_0339AA:
    if (!(!(g[1781]))) goto L_0339EE;
L_0339BC:
    FADE_IN(percent=2);
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
L_0339EE:
    FullRedraw();
    script_1225();
    script_1227(g[973]);
    script_339(1);
    script_2137(g[973], 1);
