/* G-NOME script resource #8970 (script ordinal 2028)
 * script-image virtual address (relative): 0x000D5A62; size 0x19A (410 bytes)
 * file offset 0x000EF117; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[33] + 5*4) = script_2120(*(uint32_t*)(&g[113] + (5)*4), 2, 2, -1, 1);
    *(uint32_t*)(&g[33] + 7*4) = script_2120(*(uint32_t*)(&g[113] + (7)*4), 2, 2, -1, 1);
    script_2343(*(uint32_t*)(&g[33] + (5)*4), g[973], 1);
    script_2343(*(uint32_t*)(&g[33] + (7)*4), g[973], 1);
    if (!(g[2114] < 2)) goto L_0D5BBC;
L_0D5B50:
    *(uint32_t*)(&g[33] + 6*4) = script_2120(*(uint32_t*)(&g[113] + (6)*4), 2, 2, -1, 1);
    script_2343(*(uint32_t*)(&g[33] + (6)*4), g[973], 1);
L_0D5BBC:
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
    script_2130(*(uint32_t*)(&g[625] + (2)*4));
