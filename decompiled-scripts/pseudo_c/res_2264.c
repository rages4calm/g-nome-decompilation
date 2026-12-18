/* G-NOME script resource #2264 (script ordinal 728)
 * script-image virtual address (relative): 0x0003A84E; size 0x8C (140 bytes)
 * file offset 0x00053F03; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[1829] + 0*4) = 1100;
    *(uint32_t*)(&g[1829] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1829] + 2*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1829] + 0*4), 12);
