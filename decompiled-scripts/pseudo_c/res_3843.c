/* G-NOME script resource #3843 (script ordinal 1016)
 * script-image virtual address (relative): 0x0005E374; size 0x28E (654 bytes)
 * file offset 0x00077A29; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[1]) || !(l[0]))) goto L_05E394;
L_05E392:
    return; /* halt */
L_05E394:
    l[2] = GetProperty(l[0], 11);
    l[3] = GetProperty(l[1], 11);
    l[4] = GetProperty(l[1], 0);
    l[7] = 0;
    l[8] = RANDOM_RANGE(1, 100);
    if (!(!(g[982]))) goto L_05E4C4;
L_05E450:
    l[7] = script_3842(l[0], l[4], l[8]);
    script_3850(l[3], &l[5], &l[6]);
    script_3849(l[5], l[6]);
    goto L_05E5F6;
L_05E4C4:
    if (!(g[982] && ListElemPosition(g[1987], l[0]) != -1)) goto L_05E5F6;
L_05E4FA:
    if (!(g[982] && DPPlayerIsHost())) goto L_05E5CC;
L_05E51E:
    script_3837(l[2], l[4], l[8]);
    script_3850(l[3], &l[5], &l[6]);
    script_3849(l[5], l[6]);
    script_3839();
    l[7] = script_3842(l[0], l[4], l[8]);
    goto L_05E5F6;
L_05E5CC:
    script_3835(l[0], l[1], l[8], l[4]);
L_05E5F6:
    return l[7]; /* VM result state+0x3e1f */
