/* G-NOME script resource #8944 (script ordinal 2013)
 * script-image virtual address (relative): 0x000D4198; size 0xD4 (212 bytes)
 * file offset 0x000ED84D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[5] && l[0] == g[5])) goto L_0D426C;
L_0D41BA:
    if (!(*(uint32_t*)(&g[33] + (0)*4))) goto L_0D41F0;
L_0D41D0:
    script_8318(6, 2);
L_0D41F0:
    script_8318(7, 2);
    SetUpdateScript(g[5], 1723);
    script_2343(g[5], *(uint32_t*)(&g[33] + (0)*4), 2);
    g[987] = 8945;
