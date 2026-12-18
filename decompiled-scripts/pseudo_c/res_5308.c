/* G-NOME script resource #5308 (script ordinal 1249)
 * script-image virtual address (relative): 0x00072A78; size 0xC2 (194 bytes)
 * file offset 0x0008C12D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_072AD0;
L_072AAA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_072AD0:
    if (!(!(script_439(l[0], l[1], 0, 5305, 1, 5307)))) goto L_072B2E;
L_072B08:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_072B2E:
    return l[1]; /* VM result state+0x3e1f */
