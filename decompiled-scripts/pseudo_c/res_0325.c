/* G-NOME script resource #325 (script ordinal 40)
 * script-image virtual address (relative): 0x0000277C; size 0xA2 (162 bytes)
 * file offset 0x0001BE31; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = GetProperty(l[0], 119);
    if (!(l[3] && l[1] < ARRAY_HEADER_FIELD(l[3], 1))) goto L_002812;
L_0027E8:
    l[2] = ARRAY_GET(l[3], 0, l[1]);
L_002812:
    return l[2]; /* VM result state+0x3e1f */
