/* G-NOME script resource #5136 (script ordinal 1227)
 * script-image virtual address (relative): 0x0006FDE8; size 0xC2 (194 bytes)
 * file offset 0x0008949D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06FE40;
L_06FE1A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06FE40:
    if (!(!(script_439(l[0], l[1], 0, 5133, 1, 5135)))) goto L_06FE9E;
L_06FE78:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06FE9E:
    return l[1]; /* VM result state+0x3e1f */
