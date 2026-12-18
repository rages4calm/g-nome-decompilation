/* G-NOME script resource #2229 (script ordinal 704)
 * script-image virtual address (relative): 0x00036802; size 0x4DA (1242 bytes)
 * file offset 0x0004FEB7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 0);
    l[5] = GetProperty(l[1], 0);
    l[6] = GetProperty(l[0], 48);
    if (!(l[6] && CALL_SCRIPT_INDIRECT(l[6], l[0], l[1], l[5]))) goto L_0368B4;
L_0368A8:
    return 0; /* VM result state+0x3e1f */
L_0368B4:
    if (!(l[5] < 240 && l[5] != 237 && script_2240(l[0], l[1], 0))) goto L_03690A;
L_0368FE:
    return 0; /* VM result state+0x3e1f */
L_03690A:
    if (!(l[2])) goto L_03695C;
L_03691A:
    return script_2231(l[0], l[1], GetCallbackParm(l[2], 2), l[2], l[3]); /* VM result state+0x3e1f */
L_03695C:
    if (!(l[5] < 100)) goto L_03698A;
L_036972:
    l[7] = 0;
    goto L_036A04;
L_03698A:
    l[7] = ClumpToClump(l[0], l[1], 50);
    if (!(script_2290(l[1], GetProperty(l[1], 92), l[7]))) goto L_036A04;
L_0369F0:
    l[7] = -1;
L_036A04:
    if (!(l[7] > -1)) goto L_036CD0;
L_036A1C:
    l[10] = script_2060(l[0]);
    if (!(l[5] >= 160 && l[5] <= 182)) goto L_036A7C;
L_036A64:
    l[9] = 7070;
    goto L_036A8E;
L_036A7C:
    l[9] = 9238;
L_036A8E:
    l[8] = DotProduct2D(l[0], 0, l[1], l[7]);
    if (!(l[10] >= 0 && l[8] > l[9])) goto L_036BCA;
L_036AE6:
    if (!(l[0] == g[973])) goto L_036B26;
L_036AFC:
    script_326(g[973], 10, 0, 0);
L_036B26:
    RevertPosition(l[0]);
    script_2064(l[0], 0);
    script_2062(l[0], -10);
    SetProperty(l[0], 70, l[1]);
    CALL_SCRIPT_INDIRECT(g[986], l[1], l[0]);
    goto L_036CD0;
L_036BCA:
    if (!(l[10] < 0 && l[8] < -(l[9]))) goto L_036CD0;
L_036BF2:
    if (!(l[0] == g[973])) goto L_036C32;
L_036C08:
    script_326(g[973], 10, 0, 0);
L_036C32:
    RevertPosition(l[0]);
    script_2064(l[0], 0);
    script_2062(l[0], 10);
    SetProperty(l[0], 70, l[1]);
    CALL_SCRIPT_INDIRECT(g[986], l[1], l[0]);
L_036CD0:
    return 0; /* VM result state+0x3e1f */
