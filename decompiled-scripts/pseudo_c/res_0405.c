/* G-NOME script resource #405 (script ordinal 115)
 * script-image virtual address (relative): 0x00006D08; size 0x2A (42 bytes)
 * file offset 0x000203BD; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = l[0] % 8;
    return *(uint32_t*)(&g[1225] + (l[0])*4); /* VM result state+0x3e1f */
