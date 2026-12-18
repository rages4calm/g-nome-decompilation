/* G-NOME script resource #1681 (script ordinal 296)
 * script-image virtual address (relative): 0x00019974; size 0x606 (1542 bytes)
 * file offset 0x00033029; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 66);
    l[5] = ARRAY_GET(l[4], l[1], 5);
    l[6] = 0;
    l[7] = 0;
    if (!(l[5] == 0)) goto L_019A0A;
L_0199FE:
    return 0; /* VM result state+0x3e1f */
L_019A0A:
    if (!(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 138) < g[1868])) goto L_019A7C;
L_019A58:
    SetProperty(l[0], 101, 1);
L_019A7C:
    l[7] = ARRAY_GET(l[4], l[1], 0);
    if (!(l[0] == g[973])) goto L_019ADC;
L_019ABC:
    script_1639(l[0], l[7]);
L_019ADC:
    l[8] = ARRAY_GET(l[4], l[1], 1);
    l[9] = ARRAY_GET(1281, l[8], 8);
    if (!(l[9] == 0)) goto L_019B70;
L_019B46:
    l[3] = l[2];
    l[6] = 0;
    goto L_019BE2;
L_019B70:
    l[3] = &l[3] - l[9] * 5;
    l[3] = l[3] * l[2] / 300;
    if (!(l[3] < 5)) goto L_019BD0;
L_019BBE:
    l[3] = 5;
L_019BD0:
    l[6] = 1;
L_019BE2:
    l[5] = l[5] - l[3];
    l[10] = 0;
    if (!(ARRAY_GET(1281, l[8], 1) == 1)) goto L_019C82;
L_019C3A:
    l[10] = 1;
    if (!(l[0] == g[973])) goto L_019C82;
L_019C62:
    script_1639(l[0], l[7]);
L_019C82:
    if (!(l[5] <= 0)) goto L_019F44;
L_019C98:
    l[5] = 0;
    if (!(GetProperty(l[0], 0) < 100)) goto L_019CF8;
L_019CD4:
    SetProperty(l[0], 101, 5);
L_019CF8:
    if (!(l[7] == 32 && GetProperty(l[0], 141))) goto L_019E8E;
L_019D2C:
    script_1649(GetProperty(l[0], 141), l[0]);
    if (!(ARRAY_GET(l[4], l[1], 3) <= 0)) goto L_019E8E;
L_019D8C:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_019DF8;
L_019DE2:
    script_1645();
L_019DF8:
    ARRAY_SET(l[4], 0, l[1], 0);
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_019E8E;
L_019E78:
    script_1644();
L_019E8E:
    if (!(l[0] == g[973])) goto L_019F44;
L_019EA4:
    script_1639(l[0], l[7]);
    if (!(l[10])) goto L_019F44;
L_019ED4:
    if (!(l[7] == 32)) goto L_019F1A;
L_019EEA:
    script_334(2354, 1, 1, 1);
    goto L_019F44;
L_019F1A:
    script_334(111, 1, 1, 0);
L_019F44:
    ARRAY_SET(l[4], l[5], l[1], 5);
    return l[6]; /* VM result state+0x3e1f */
