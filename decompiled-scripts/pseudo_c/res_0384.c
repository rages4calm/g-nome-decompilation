/* G-NOME script resource #384 (script ordinal 95)
 * script-image virtual address (relative): 0x00004C7C; size 0x9E (158 bytes)
 * file offset 0x0001E331; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 53);
    if (!(l[2] && ListGetElem(l[2], 14))) goto L_004CFC;
L_004CD0:
    l[2] = ListGetElem(l[2], l[1]);
    goto L_004D0E;
L_004CFC:
    l[2] = 0;
L_004D0E:
    return l[2]; /* VM result state+0x3e1f */
