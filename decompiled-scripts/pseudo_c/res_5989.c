/* G-NOME script resource #5989 (script ordinal 1391)
 * script-image virtual address (relative): 0x0007D044; size 0x7E (126 bytes)
 * file offset 0x000966F9; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[2047] + 0*4) = 1700;
    *(uint32_t*)(&g[2047] + 1*4) = l[0];
    *(uint32_t*)(&g[2047] + 2*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[2047] + 0*4), 3 * 4);
