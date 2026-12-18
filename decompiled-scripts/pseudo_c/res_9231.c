/* G-NOME script resource #9231 (script ordinal 2196)
 * script-image virtual address (relative): 0x000EC328; size 0x104 (260 bytes)
 * file offset 0x001059DD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2496]))) goto L_0EC42C;
L_0EC33A:
    g[2496] = 1;
    *(uint32_t*)(&g[53] + 8*4) = script_2120(*(uint32_t*)(&g[133] + (8)*4), 3, 3, 0, 0);
    *(uint32_t*)(&g[53] + 9*4) = script_2120(*(uint32_t*)(&g[133] + (9)*4), 3, 3, 0, 0);
    script_2105(*(uint32_t*)(&g[53] + (8)*4));
    script_2105(*(uint32_t*)(&g[53] + (9)*4));
    script_314(9223, 2);
