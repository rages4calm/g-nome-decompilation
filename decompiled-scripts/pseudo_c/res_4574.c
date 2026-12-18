/* G-NOME script resource #4574 (script ordinal 1152)
 * script-image virtual address (relative): 0x000664A2; size 0xC2 (194 bytes)
 * file offset 0x0007FB57; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0664FA;
L_0664D4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0664FA:
    if (!(!(script_439(l[0], l[1], 0, 4571, 1, 4573)))) goto L_066558;
L_066532:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_066558:
    return l[1]; /* VM result state+0x3e1f */
