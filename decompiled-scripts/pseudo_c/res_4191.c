/* G-NOME script resource #4191 (script ordinal 1085)
 * script-image virtual address (relative): 0x0006172C; size 0xC2 (194 bytes)
 * file offset 0x0007ADE1; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061784;
L_06175E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061784:
    if (!(!(script_439(l[0], l[1], 0, 4188, 6, 4190)))) goto L_0617E2;
L_0617BC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0617E2:
    return l[1]; /* VM result state+0x3e1f */
