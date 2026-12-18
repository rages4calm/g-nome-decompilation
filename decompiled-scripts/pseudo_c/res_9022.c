/* G-NOME script resource #9022 (script ordinal 2054)
 * script-image virtual address (relative): 0x000D9770; size 0xE0 (224 bytes)
 * file offset 0x000F2E25; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1])) goto L_0D9850;
L_0D9786:
    if (!(l[0] == *(uint32_t*)(&g[53] + (0)*4) || l[0] == *(uint32_t*)(&g[53] + (1)*4))) goto L_0D9850;
L_0D97BA:
    script_8318(1, 2);
    script_340(9016, 1, 4000);
    script_2121(g[5], l[0]);
    script_2121(g[2], l[0]);
    g[984] = 14;
