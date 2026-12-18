/* G-NOME script resource #2239 (script ordinal 714)
 * script-image virtual address (relative): 0x00037BB8; size 0x656 (1622 bytes)
 * file offset 0x0005126D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 0);
    l[5] = GetProperty(l[1], 0);
    l[6] = GetProperty(l[0], 48);
    l[7] = script_2060(l[0]);
    if (!(l[6] && CALL_SCRIPT_INDIRECT(l[6], l[0], l[1], l[5]))) goto L_037C8A;
L_037C7E:
    return 0; /* VM result state+0x3e1f */
L_037C8A:
    if (!(l[2])) goto L_037CDC;
L_037C9A:
    return script_2231(l[0], l[1], GetCallbackParm(l[2], 2), l[2], l[3]); /* VM result state+0x3e1f */
L_037CDC:
    if (!(l[5] < 100)) goto L_037FCC;
L_037CF2:
    if (!(l[7] == 0 || !(GetProperty(l[0], 77)) || script_2081(l[0], 54) == script_2081(l[1], 54))) goto L_037D6A;
L_037D5E:
    return 0; /* VM result state+0x3e1f */
L_037D6A:
    l[9] = DotProduct2D(l[0], 0, l[1], 0);
    if (!(l[7] > 0 && l[9] > 7070 || l[7] < 0 && l[9] < -7070)) goto L_037DF0;
L_037DE4:
    return 0; /* VM result state+0x3e1f */
L_037DF0:
    l[8] = ClumpToClump(l[0], l[1], 100);
    if (!(l[8] <= 0 || script_2290(l[0], GetProperty(l[0], 92), l[8]) || script_2198(l[1]))) goto L_037E92;
L_037E80:
    return 0; /* VM result state+0x3e1f */
    goto L_037FCC;
L_037E92:
    if (!(!(GetProperty(l[1], 140)) && (!(g[982]) || g[982] && ListElemPosition(g[1987], l[1]) != -1))) goto L_037FC0;
L_037EF2:
    ObjectPlayWave(l[1], 64, 0, 0, 20, 0);
    if (!(g[982])) goto L_037F76;
L_037F36:
    script_7953(l[0], 50);
    script_2268(l[0], l[1]);
L_037F76:
    script_2078(l[1], GetProperty(l[0], 77), 0);
    return 2; /* VM result state+0x3e1f */
    goto L_037FCC;
L_037FC0:
    return 0; /* VM result state+0x3e1f */
L_037FCC:
    if (!(l[5] == 233)) goto L_038018;
L_037FE2:
    if (!(l[0] == GetProperty(l[1], 44))) goto L_038018;
L_03800C:
    return 0; /* VM result state+0x3e1f */
L_038018:
    l[7] = script_2060(l[0]);
    l[10] = 9238;
    if (!(DeflectObject(l[0], l[1], l[10], 1))) goto L_03808A;
L_038078:
    return 0; /* VM result state+0x3e1f */
    goto L_038140;
L_03808A:
    script_2232(l[0], l[1]);
    RevertPosition(l[0]);
    script_2064(l[0], 0);
    if (!(l[7] >= 0)) goto L_038120;
L_0380FA:
    script_2062(l[0], -20);
    goto L_038140;
L_038120:
    script_2062(l[0], 20);
L_038140:
    l[9] = DotProduct(l[0], 0, l[1], 0);
    if (!(ABS(l[9]) > 7500)) goto L_0381E2;
L_038194:
    if (!(GetProperty(l[0], 0) > 200)) goto L_0381E2;
L_0381BE:
    SetProperty(l[0], 70, l[1]);
L_0381E2:
    CALL_SCRIPT_INDIRECT(g[986], l[1], l[0]);
    return 0; /* VM result state+0x3e1f */
