/* G-NOME script resource #2088 (script ordinal 583)
 * script-image virtual address (relative): 0x0002DD14; size 0x472 (1138 bytes)
 * file offset 0x000473C9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_02DD36;
L_02DD2A:
    return g[973]; /* VM result state+0x3e1f */
L_02DD36:
    l[2] = 0;
    l[3] = GetProperty(l[0], 0);
    l[4] = GetProperty(g[973], 113);
    if (!(!(g[1781]))) goto L_02DDD8;
L_02DDA6:
    FADE_IN(percent=2);
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
L_02DDD8:
    FullRedraw();
    script_1225();
    script_1227(g[973]);
    script_1222(g[973]);
    ObjectSetState(g[973], 0);
    SetUpdateScript(g[973], GetProperty(g[973], 65));
    g[973] = l[0];
    script_2004();
    script_455();
    SetProperty(g[973], 69, 0);
    SetProperty(g[973], 18, 5000);
    SetProperty(g[973], 19, 0);
    SetProperty(g[973], 143, 0);
    script_2171(1240);
    if (!(l[3] >= 100)) goto L_02E0C6;
L_02DF88:
    if (!(1240)) goto L_02DFC2;
L_02DF98:
    script_326(g[973], 9, 0, 0);
L_02DFC2:
    if (!(l[3] < 200 || l[3] == 214 || l[3] == 221 || l[3] == 224)) goto L_02E0C0;
L_02E00C:
    script_409(l[0], l[4]);
    if (!(g[1811] == l[0])) goto L_02E05C;
L_02E042:
    script_878(g[973]);
L_02E05C:
    if (!(g[982] && (g[982] && ListElemPosition(g[1987], l[0]) != -1))) goto L_02E0C0;
L_02E09C:
    NetDPSendIFF(l[0], 113, 11);
L_02E0C0:
    goto L_02E0EA;
L_02E0C6:
    SetTargetTwistAngle(g[973], 0, 24);
L_02E0EA:
    script_2118(GetProperty(g[973], 132));
    SetCameraYaw(0);
    SetProperty(g[973], 23, 0);
    SetProperty(g[973], 111, 0);
    return g[973]; /* VM result state+0x3e1f */
