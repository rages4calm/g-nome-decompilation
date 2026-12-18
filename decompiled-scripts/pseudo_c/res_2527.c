/* G-NOME script resource #2527 (script ordinal 860)
 * script-image virtual address (relative): 0x00049ED6; size 0x642 (1602 bytes)
 * file offset 0x0006358B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[19] = ARRAY_HEADER_FIELD(5843, 0);
    if (!(l[1])) goto L_04A054;
L_049F0C:
    if (!(l[0] <= 0 || l[0] >= ARRAY_HEADER_FIELD(l[1], 0))) goto L_049F5A;
L_049F46:
    nop();
    return 0; /* VM result state+0x3e1f */
    goto L_04A04E;
L_049F5A:
    l[11] = ARRAY_GET(l[1], l[0], 0);
    l[13] = ARRAY_GET(l[1], l[0], 2);
    l[15] = ARRAY_GET(l[1], l[0], 3);
    l[16] = ARRAY_GET(l[1], l[0], 5);
    l[17] = ARRAY_GET(l[1], l[0], 4);
    if (!(l[2])) goto L_04A04E;
L_04A03C:
    l[11] = l[2];
L_04A04E:
    goto L_04A0AA;
L_04A054:
    if (!(!(l[3]))) goto L_04A074;
L_04A066:
    nop();
    return 0; /* VM result state+0x3e1f */
L_04A074:
    l[11] = l[2];
    l[16] = 0;
    l[17] = 0;
L_04A0AA:
    if (!(l[3])) goto L_04A0E4;
L_04A0BA:
    GetObjectPosition(l[3], &l[13], &l[14], &l[15]);
L_04A0E4:
    if (!(l[17] == 0)) goto L_04A112;
L_04A0FA:
    l[14] = 0;
    goto L_04A124;
L_04A112:
    l[14] = g[1846];
L_04A124:
    l[13] = &l[13] + l[4];
    l[15] = &l[15] + l[5];
    if (!(l[11] >= 0 && l[11] < l[19])) goto L_04A222;
L_04A174:
    l[8] = ARRAY_GET(5843, l[11], 3);
    l[9] = ARRAY_GET(5843, l[11], 2);
    l[10] = ARRAY_GET(5843, l[11], 0);
    l[12] = ARRAY_GET(5843, l[11], 1);
    goto L_04A230;
L_04A222:
    nop();
    return 0; /* VM result state+0x3e1f */
L_04A230:
    l[18] = script_2039(l[9], l[10], l[13], l[15], l[16], l[17], l[8]);
    SetProperty(l[18], 11, l[0]);
    if (!(l[3])) goto L_04A356;
L_04A2A2:
    if (!(l[6] == 0)) goto L_04A2DE;
L_04A2B8:
    PointAtXZ(l[18], l[3]);
    goto L_04A356;
L_04A2DE:
    if (!(l[6] == 1)) goto L_04A356;
L_04A2F4:
    OrientModels(l[18], l[3], 0, 0, 0, 0, 1);
    SetPosition(l[18], l[13], l[14], l[15]);
L_04A356:
    if (!(l[12])) goto L_04A380;
L_04A366:
    CALL_SCRIPT_INDIRECT(l[12], l[18]);
L_04A380:
    script_428(l[18], l[8]);
    if (!(l[8] < 240)) goto L_04A3E4;
L_04A3B6:
    script_1736(l[18], GetUpdateScript(l[18]));
L_04A3E4:
    script_2286(l[18], 100, 100);
    if (!(l[7])) goto L_04A50C;
L_04A418:
    script_1736(l[18], GetUpdateScript(l[18]));
    SetProperty(l[18], 42, 0);
    SetProperty(l[18], 43, 0);
    script_2165(l[18], 1, 0);
    SetUpdateScript(l[18], 1737);
    if (!(l[8] < 231)) goto L_04A50C;
L_04A4E8:
    SetProperty(l[18], 118, 6000);
L_04A50C:
    return l[18]; /* VM result state+0x3e1f */
