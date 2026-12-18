/* G-NOME script resource #8793 (script ordinal 1910)
 * script-image virtual address (relative): 0x000C9E14; size 0xDC (220 bytes)
 * file offset 0x000E34C9; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 113) + RANDOM_RANGE(1, 1000);
    script_2096(&g[73], 10, 113, l[0]);
    script_2096(&g[253], 10, 113, l[0]);
    script_2096(&g[173], 10, 113, l[0]);
    script_354(*(uint32_t*)(&g[73] + (0)*4));
