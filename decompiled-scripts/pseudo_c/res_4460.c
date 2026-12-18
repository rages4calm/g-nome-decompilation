/* G-NOME script resource #4460 (script ordinal 1136)
 * script-image virtual address (relative): 0x000645BC; size 0xC2 (194 bytes)
 * file offset 0x0007DC71; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_064614;
L_0645EE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_064614:
    if (!(!(script_439(l[0], l[1], 0, 4457, 1, 4459)))) goto L_064672;
L_06464C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_064672:
    return l[1]; /* VM result state+0x3e1f */
