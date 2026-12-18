/* G-NOME script resource #4041 (script ordinal 1049)
 * script-image virtual address (relative): 0x000608DA; size 0x120 (288 bytes)
 * file offset 0x00079F8F; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_060932;
L_06090C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060932:
    if (!(!(script_439(l[0], l[1], 0, 4035, 3, 4039)))) goto L_060990;
L_06096A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060990:
    if (!(!(script_439(l[0], l[1], 1, 4037, 2, 4040)))) goto L_0609EE;
L_0609C8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0609EE:
    return l[1]; /* VM result state+0x3e1f */
