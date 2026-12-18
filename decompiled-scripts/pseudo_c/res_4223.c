/* G-NOME script resource #4223 (script ordinal 1093)
 * script-image virtual address (relative): 0x00061B44; size 0xC2 (194 bytes)
 * file offset 0x0007B1F9; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061B9C;
L_061B76:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061B9C:
    if (!(!(script_439(l[0], l[1], 0, 4220, 6, 4222)))) goto L_061BFA;
L_061BD4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061BFA:
    return l[1]; /* VM result state+0x3e1f */
