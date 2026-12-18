/* G-NOME script resource #4993 (script ordinal 1207)
 * script-image virtual address (relative): 0x0006D80E; size 0xC2 (194 bytes)
 * file offset 0x00086EC3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06D866;
L_06D840:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06D866:
    if (!(!(script_439(l[0], l[1], 0, 4990, 1, 4992)))) goto L_06D8C4;
L_06D89E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06D8C4:
    return l[1]; /* VM result state+0x3e1f */
