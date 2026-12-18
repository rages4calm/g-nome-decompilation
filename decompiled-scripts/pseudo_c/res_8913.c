/* G-NOME script resource #8913 (script ordinal 1991)
 * script-image virtual address (relative): 0x000D1CBE; size 0x7A (122 bytes)
 * file offset 0x000EB373; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1] || GetProperty(l[0], 78) == g[1])) goto L_0D1D38;
L_0D1CF8:
    script_8915();
    script_2343(*(uint32_t*)(&g[33] + (12)*4), l[0], 1);
