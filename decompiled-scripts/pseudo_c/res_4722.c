/* G-NOME script resource #4722 (script ordinal 1171)
 * script-image virtual address (relative): 0x00068BBE; size 0xC2 (194 bytes)
 * file offset 0x00082273; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_068C16;
L_068BF0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_068C16:
    if (!(!(script_439(l[0], l[1], 0, 4719, 1, 4721)))) goto L_068C74;
L_068C4E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_068C74:
    return l[1]; /* VM result state+0x3e1f */
