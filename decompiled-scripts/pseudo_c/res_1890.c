/* G-NOME script resource #1890 (script ordinal 402)
 * script-image virtual address (relative): 0x00021296; size 0x38 (56 bytes)
 * file offset 0x0003A94B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = *(uint32_t*)(&g[1792] + (l[0])*4);
    SPRITE_SEND_MESSAGE(l[1], 8);
