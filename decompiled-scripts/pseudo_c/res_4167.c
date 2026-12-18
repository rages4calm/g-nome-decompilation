/* G-NOME script resource #4167 (script ordinal 1079)
 * script-image virtual address (relative): 0x00061498; size 0xC2 (194 bytes)
 * file offset 0x0007AB4D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0614F0;
L_0614CA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0614F0:
    if (!(!(script_439(l[0], l[1], 0, 4164, 6, 4166)))) goto L_06154E;
L_061528:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06154E:
    return l[1]; /* VM result state+0x3e1f */
