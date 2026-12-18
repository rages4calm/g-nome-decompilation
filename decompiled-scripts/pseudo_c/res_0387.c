/* G-NOME script resource #387 (script ordinal 98)
 * script-image virtual address (relative): 0x00004E1C; size 0x7A (122 bytes)
 * file offset 0x0001E4D1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 53);
    if (!(l[2])) goto L_004E8A;
L_004E64:
    l[1] = ListGetElem(l[2], 13);
L_004E8A:
    return l[1]; /* VM result state+0x3e1f */
