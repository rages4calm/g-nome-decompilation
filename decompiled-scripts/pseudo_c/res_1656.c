/* G-NOME script resource #1656 (script ordinal 271)
 * script-image virtual address (relative): 0x00017156; size 0x584 (1412 bytes)
 * file offset 0x0003080B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 67);
    l[5] = GetProperty(l[0], 66);
    l[6] = 0;
    l[10] = -1;
    l[13] = -1;
    if (!(!(l[5]) || l[4] == 8 - 1)) goto L_017212;
L_017204:
    nop();
    return 0; /* VM result state+0x3e1f */
L_017212:
    if (!(l[3] > GetProperty(l[0], 102))) goto L_01724A;
L_01723C:
    nop();
    return 0; /* VM result state+0x3e1f */
L_01724A:
    GetCameraPos(&l[7], &l[8], &l[9]);
    l[10] = script_1660(l[1]);
    if (!(l[10] == -1)) goto L_0172B2;
L_0172A6:
    return 0; /* VM result state+0x3e1f */
L_0172B2:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_01731E;
L_017308:
    script_1645();
L_01731E:
    l[11] = ARRAY_GET(1281, l[10], 11);
    if (!(l[11])) goto L_017372;
L_017358:
    DSLoadWave(l[11]);
L_017372:
    l[12] = ARRAY_GET(1281, l[10], 20);
    if (!(l[12])) goto L_0173C6;
L_0173AC:
    script_1655(l[12]);
L_0173C6:
    l[12] = ARRAY_GET(1281, l[10], 22);
    if (!(l[12])) goto L_01741A;
L_017400:
    script_1655(l[12]);
L_01741A:
    l[12] = ARRAY_GET(1281, l[10], 21);
    if (!(l[12])) goto L_01746E;
L_017454:
    script_1655(l[12]);
L_01746E:
    l[12] = ARRAY_GET(1281, l[10], 9);
    if (!(l[12])) goto L_0174DA;
L_0174A8:
    script_2084(CALL_SCRIPT_INDIRECT(l[12], l[7], l[8], l[9]));
L_0174DA:
    l[13] = script_1664(l[0], l[1], l[3]);
    if (!(l[13] > -1)) goto L_017534;
L_01751C:
    l[4] = l[13];
    goto L_017560;
L_017534:
    l[4] = script_2049(l[0], 67) - 1;
L_017560:
    ARRAY_SET(l[5], l[1], l[4], 0);
    ARRAY_SET(l[5], l[10], l[4], 1);
    ARRAY_SET(l[5], l[2], l[4], 3);
    ARRAY_SET(l[5], l[3], l[4], 4);
    ARRAY_SET(l[5], 1, l[4], 2);
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_01769E;
L_017688:
    script_1644();
L_01769E:
    if (!(l[13] > -1)) goto L_0176C8;
L_0176B6:
    return l[13]; /* VM result state+0x3e1f */
    goto L_0176DA;
L_0176C8:
    return l[4] - 1; /* VM result state+0x3e1f */
