/* G-NOME script resource #5185 (script ordinal 1233)
 * script-image virtual address (relative): 0x00070B44; size 0xC2 (194 bytes)
 * file offset 0x0008A1F9; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_070B9C;
L_070B76:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_070B9C:
    if (!(!(script_439(l[0], l[1], 0, 5182, 1, 5184)))) goto L_070BFA;
L_070BD4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_070BFA:
    return l[1]; /* VM result state+0x3e1f */
