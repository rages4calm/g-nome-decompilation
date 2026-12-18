/* G-NOME script resource #5332 (script ordinal 1252)
 * script-image virtual address (relative): 0x00073022; size 0xC2 (194 bytes)
 * file offset 0x0008C6D7; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_07307A;
L_073054:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07307A:
    if (!(!(script_439(l[0], l[1], 0, 5329, 1, 5331)))) goto L_0730D8;
L_0730B2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0730D8:
    return l[1]; /* VM result state+0x3e1f */
