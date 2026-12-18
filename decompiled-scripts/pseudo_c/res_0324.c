/* G-NOME script resource #324 (script ordinal 39)
 * script-image virtual address (relative): 0x000026F8; size 0x84 (132 bytes)
 * file offset 0x0001BDAD; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 119);
    if (!(l[3] && l[1] < ARRAY_HEADER_FIELD(l[3], 1))) goto L_00277C;
L_002752:
    ARRAY_SET(l[3], l[2], 0, l[1]);
