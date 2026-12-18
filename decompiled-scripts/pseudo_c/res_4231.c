/* G-NOME script resource #4231 (script ordinal 1095)
 * script-image virtual address (relative): 0x00061CC8; size 0xC2 (194 bytes)
 * file offset 0x0007B37D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061D20;
L_061CFA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061D20:
    if (!(!(script_439(l[0], l[1], 0, 4228, 6, 4230)))) goto L_061D7E;
L_061D58:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061D7E:
    return l[1]; /* VM result state+0x3e1f */
