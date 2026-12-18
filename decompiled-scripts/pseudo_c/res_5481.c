/* G-NOME script resource #5481 (script ordinal 1276)
 * script-image virtual address (relative): 0x000756AC; size 0xC2 (194 bytes)
 * file offset 0x0008ED61; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_075704;
L_0756DE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075704:
    if (!(!(script_439(l[0], l[1], 0, 5478, 9, 5480)))) goto L_075762;
L_07573C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075762:
    return l[1]; /* VM result state+0x3e1f */
