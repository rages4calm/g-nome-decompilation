/* G-NOME script resource #388 (script ordinal 99)
 * script-image virtual address (relative): 0x00004E96; size 0x5A (90 bytes)
 * file offset 0x0001E54B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 53);
    if (!(l[1])) goto L_004EF0;
L_004ECC:
    ListSetElem(l[1], 14, 0);
