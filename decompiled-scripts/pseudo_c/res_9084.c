/* G-NOME script resource #9084 (script ordinal 2092)
 * script-image virtual address (relative): 0x000DDD9E; size 0x9A (154 bytes)
 * file offset 0x000F7453; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4))) goto L_0DDE38;
L_0DDDE8:
    if (!(script_9088())) goto L_0DDE38;
L_0DDE02:
    script_8318(0, 2);
    script_2245();
