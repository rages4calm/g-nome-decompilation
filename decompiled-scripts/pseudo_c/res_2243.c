/* G-NOME script resource #2243 (script ordinal 718)
 * script-image virtual address (relative): 0x0003978A; size 0x450 (1104 bytes)
 * file offset 0x00052E3F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2517();
    if (!(g[1826])) goto L_0397BC;
L_0397B0:
    return 0; /* VM result state+0x3e1f */
L_0397BC:
    g[1827] = l[0];
    if (!(l[0] == 4)) goto L_0397F6;
L_0397E4:
    g[1827] = 3;
L_0397F6:
    g[1811] = 0;
    g[975] = 0;
    g[974] = 0;
    g[976] = 0;
    GetObjectPosition(g[973], &l[2], &l[3], &l[4]);
    l[1] = script_1702(l[2], l[3], l[4]);
    if (!(!(l[1]))) goto L_0398B0;
L_0398A4:
    return 0; /* VM result state+0x3e1f */
L_0398B0:
    OrientModels(g[973], l[1], GetProperty(g[973], 10), 0, 0, 0, 0);
    script_2062(l[1], script_2060(g[973]));
    g[1826] = g[973];
    ObjectSetState(g[1826], 0);
    script_2173(l[1], 1);
    ObjectSetState(l[1], 1);
    script_1225();
    script_1227(g[973]);
    SetUpdateScript(g[973], GetProperty(g[973], 65));
    g[973] = l[1];
    if (!(g[1820])) goto L_039A9E;
L_039A20:
    SetProperty(g[1820], 42, 3150);
    SetProperty(g[1820], 43, 900 - 150);
    SetProperty(g[1820], 44, 200 * 2 / 3);
L_039A9E:
    if (!(GetProperty(g[1826], 0) < 100)) goto L_039B04;
L_039AC8:
    g[1823] = 30;
    g[1824] = 28;
    g[1825] = 15;
    goto L_039B3A;
L_039B04:
    g[1823] = 50;
    g[1824] = 48;
    g[1825] = 30;
L_039B3A:
    if (!(l[0] == 2)) goto L_039B64;
L_039B50:
    SET_SPRITE_QUEUE(sprite=2251, queue=2252, mode=0);
    goto L_039B9C;
L_039B64:
    if (!(l[0] == 4)) goto L_039B8E;
L_039B7A:
    SET_SPRITE_QUEUE(sprite=2257, queue=2258, mode=0);
    goto L_039B9C;
L_039B8E:
    SET_SPRITE_QUEUE(sprite=2254, queue=2255, mode=0);
L_039B9C:
    g[1818] = 1;
    SCHEDULE_CALLBACK(id=8, a1=2244, a2=15, arg4=0);
    script_2558(11);
