/* G-NOME script resource #5707 (script ordinal 1313)
 * script-image virtual address (relative): 0x0007717C; size 0x120 (288 bytes)
 * file offset 0x00090831; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_0771D4;
L_0771AE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0771D4:
    if (!(!(script_439(l[0], l[1], 0, 5701, 3, 5705)))) goto L_077232;
L_07720C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077232:
    if (!(!(script_439(l[0], l[1], 1, 5703, 2, 5706)))) goto L_077290;
L_07726A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077290:
    return l[1]; /* VM result state+0x3e1f */
