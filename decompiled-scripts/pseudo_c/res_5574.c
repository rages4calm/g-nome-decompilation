/* G-NOME script resource #5574 (script ordinal 1294)
 * script-image virtual address (relative): 0x00076080; size 0x120 (288 bytes)
 * file offset 0x0008F735; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_0760D8;
L_0760B2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0760D8:
    if (!(!(script_439(l[0], l[1], 0, 5568, 3, 5572)))) goto L_076136;
L_076110:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076136:
    if (!(!(script_439(l[0], l[1], 1, 5570, 2, 5573)))) goto L_076194;
L_07616E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076194:
    return l[1]; /* VM result state+0x3e1f */
