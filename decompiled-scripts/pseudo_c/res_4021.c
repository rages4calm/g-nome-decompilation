/* G-NOME script resource #4021 (script ordinal 1047)
 * script-image virtual address (relative): 0x000605DE; size 0x120 (288 bytes)
 * file offset 0x00079C93; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_060636;
L_060610:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060636:
    if (!(!(script_439(l[0], l[1], 0, 4015, 3, 4019)))) goto L_060694;
L_06066E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060694:
    if (!(!(script_439(l[0], l[1], 1, 4017, 2, 4020)))) goto L_0606F2;
L_0606CC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0606F2:
    return l[1]; /* VM result state+0x3e1f */
