/* G-NOME script resource #5604 (script ordinal 1297)
 * script-image virtual address (relative): 0x000764FA; size 0x120 (288 bytes)
 * file offset 0x0008FBAF; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_076552;
L_07652C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076552:
    if (!(!(script_439(l[0], l[1], 0, 5598, 3, 5602)))) goto L_0765B0;
L_07658A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0765B0:
    if (!(!(script_439(l[0], l[1], 1, 5600, 2, 5603)))) goto L_07660E;
L_0765E8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07660E:
    return l[1]; /* VM result state+0x3e1f */
