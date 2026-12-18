/* G-NOME script resource #9318 (script ordinal 2244)
 * script-image virtual address (relative): 0x000EF24A; size 0x88 (136 bytes)
 * file offset 0x001088FF; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == g[1])) goto L_0EF292;
L_0EF278:
    script_2249(4000);
L_0EF292:
    if (!(l[0] == *(uint32_t*)(&g[283] + (1)*4))) goto L_0EF2D2;
L_0EF2AE:
    script_340(g[2503], 6, 4000);
