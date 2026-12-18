/* G-NOME script resource #5449 (script ordinal 1268)
 * script-image virtual address (relative): 0x0007509C; size 0xC2 (194 bytes)
 * file offset 0x0008E751; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0750F4;
L_0750CE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0750F4:
    if (!(!(script_439(l[0], l[1], 0, 5446, 9, 5448)))) goto L_075152;
L_07512C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075152:
    return l[1]; /* VM result state+0x3e1f */
