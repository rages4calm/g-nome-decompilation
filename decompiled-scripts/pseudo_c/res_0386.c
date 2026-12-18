/* G-NOME script resource #386 (script ordinal 97)
 * script-image virtual address (relative): 0x00004DC2; size 0x5A (90 bytes)
 * file offset 0x0001E477; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 53);
    if (!(l[1])) goto L_004E1C;
L_004DF8:
    ListSetElem(l[1], 11, 1);
