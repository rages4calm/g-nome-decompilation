/* G-NOME script resource #4259 (script ordinal 1102)
 * script-image virtual address (relative): 0x0006201E; size 0xC2 (194 bytes)
 * file offset 0x0007B6D3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_062076;
L_062050:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_062076:
    if (!(!(script_439(l[0], l[1], 0, 4256, 6, 4258)))) goto L_0620D4;
L_0620AE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0620D4:
    return l[1]; /* VM result state+0x3e1f */
