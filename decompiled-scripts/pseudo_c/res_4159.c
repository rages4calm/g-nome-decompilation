/* G-NOME script resource #4159 (script ordinal 1077)
 * script-image virtual address (relative): 0x00061314; size 0xC2 (194 bytes)
 * file offset 0x0007A9C9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06136C;
L_061346:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06136C:
    if (!(!(script_439(l[0], l[1], 0, 4156, 6, 4158)))) goto L_0613CA;
L_0613A4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0613CA:
    return l[1]; /* VM result state+0x3e1f */
