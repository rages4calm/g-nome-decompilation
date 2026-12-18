/* G-NOME script resource #5477 (script ordinal 1275)
 * script-image virtual address (relative): 0x000755EA; size 0xC2 (194 bytes)
 * file offset 0x0008EC9F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_075642;
L_07561C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075642:
    if (!(!(script_439(l[0], l[1], 0, 5474, 9, 5476)))) goto L_0756A0;
L_07567A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0756A0:
    return l[1]; /* VM result state+0x3e1f */
