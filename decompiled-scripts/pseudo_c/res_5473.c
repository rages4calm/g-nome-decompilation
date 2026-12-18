/* G-NOME script resource #5473 (script ordinal 1274)
 * script-image virtual address (relative): 0x00075528; size 0xC2 (194 bytes)
 * file offset 0x0008EBDD; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_075580;
L_07555A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075580:
    if (!(!(script_439(l[0], l[1], 0, 5470, 9, 5472)))) goto L_0755DE;
L_0755B8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0755DE:
    return l[1]; /* VM result state+0x3e1f */
