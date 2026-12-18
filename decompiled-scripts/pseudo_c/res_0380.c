/* G-NOME script resource #380 (script ordinal 91)
 * script-image virtual address (relative): 0x000049AE; size 0xBC (188 bytes)
 * file offset 0x0001E063; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ListCreate(18);
    ListSetElem(l[0], 14, 10);
    ListSetElem(l[0], 15, 0);
    ListSetElem(l[0], 16, 0);
    ListSetElem(l[0], 17, 0);
    return l[0]; /* VM result state+0x3e1f */
