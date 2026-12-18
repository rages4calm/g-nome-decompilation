/* G-NOME script resource #4267 (script ordinal 1104)
 * script-image virtual address (relative): 0x000621A2; size 0xC2 (194 bytes)
 * file offset 0x0007B857; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0621FA;
L_0621D4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0621FA:
    if (!(!(script_439(l[0], l[1], 0, 4264, 6, 4266)))) goto L_062258;
L_062232:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_062258:
    return l[1]; /* VM result state+0x3e1f */
