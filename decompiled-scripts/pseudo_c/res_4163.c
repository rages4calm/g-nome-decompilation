/* G-NOME script resource #4163 (script ordinal 1078)
 * script-image virtual address (relative): 0x000613D6; size 0xC2 (194 bytes)
 * file offset 0x0007AA8B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06142E;
L_061408:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06142E:
    if (!(!(script_439(l[0], l[1], 0, 4160, 6, 4162)))) goto L_06148C;
L_061466:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06148C:
    return l[1]; /* VM result state+0x3e1f */
