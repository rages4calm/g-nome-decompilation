/* G-NOME script resource #5260 (script ordinal 1243)
 * script-image virtual address (relative): 0x00071F28; size 0xC2 (194 bytes)
 * file offset 0x0008B5DD; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_071F80;
L_071F5A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_071F80:
    if (!(!(script_439(l[0], l[1], 0, 5257, 1, 5259)))) goto L_071FDE;
L_071FB8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_071FDE:
    return l[1]; /* VM result state+0x3e1f */
