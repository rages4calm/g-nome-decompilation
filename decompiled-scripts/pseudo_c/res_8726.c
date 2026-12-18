/* G-NOME script resource #8726 (script ordinal 1859)
 * script-image virtual address (relative): 0x000C5D4E; size 0xAA (170 bytes)
 * file offset 0x000DF403; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0C5DF8;
L_0C5D64:
    script_1678(*(uint32_t*)(&g[13] + (1)*4), 2, 0);
    script_1678(*(uint32_t*)(&g[13] + (0)*4), 2, 0);
    script_2064(g[1], 250);
    script_2062(g[1], 250);
