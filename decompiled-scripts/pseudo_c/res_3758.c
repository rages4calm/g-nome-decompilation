/* G-NOME script resource #3758 (script ordinal 990)
 * script-image virtual address (relative): 0x0005C8E6; size 0x1DC (476 bytes)
 * file offset 0x00075F9B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05C93E;
L_05C918:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C93E:
    if (!(!(script_439(l[0], l[1], 0, 3746, 16, 3754)))) goto L_05C99C;
L_05C976:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C99C:
    if (!(!(script_439(l[0], l[1], 1, 3748, 16, 3755)))) goto L_05C9FA;
L_05C9D4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C9FA:
    if (!(!(script_439(l[0], l[1], 2, 3750, 16, 3756)))) goto L_05CA58;
L_05CA32:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CA58:
    if (!(!(script_439(l[0], l[1], 3, 3752, 7, 3757)))) goto L_05CAB6;
L_05CA90:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CAB6:
    return l[1]; /* VM result state+0x3e1f */
