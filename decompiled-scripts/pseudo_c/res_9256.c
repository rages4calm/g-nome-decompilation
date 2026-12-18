/* G-NOME script resource #9256 (script ordinal 2219)
 * script-image virtual address (relative): 0x000EDDDE; size 0x8A (138 bytes)
 * file offset 0x00107493; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[3] || GetProperty(l[0], 78) == g[3])) goto L_0EDE68;
L_0EDE18:
    if (!(g[349])) goto L_0EDE48;
L_0EDE28:
    SetUpdateScript(g[349], 4399);
L_0EDE48:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
