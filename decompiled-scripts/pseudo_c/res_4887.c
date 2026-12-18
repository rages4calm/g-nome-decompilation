/* G-NOME script resource #4887 (script ordinal 1194)
 * script-image virtual address (relative): 0x0006BCDC; size 0xC2 (194 bytes)
 * file offset 0x00085391; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06BD34;
L_06BD0E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06BD34:
    if (!(!(script_439(l[0], l[1], 0, 4884, 1, 4886)))) goto L_06BD92;
L_06BD6C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06BD92:
    return l[1]; /* VM result state+0x3e1f */
