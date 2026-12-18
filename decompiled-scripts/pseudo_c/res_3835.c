/* G-NOME script resource #3835 (script ordinal 1008)
 * script-image virtual address (relative): 0x0005D618; size 0xFC (252 bytes)
 * file offset 0x00076CCD; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 11);
    l[5] = GetProperty(l[1], 11);
    *(uint32_t*)(&g[1900] + 0*4) = 1400;
    *(uint32_t*)(&g[1900] + 1*4) = l[4];
    *(uint32_t*)(&g[1900] + 2*4) = l[5];
    *(uint32_t*)(&g[1900] + 3*4) = l[2];
    *(uint32_t*)(&g[1900] + 4*4) = l[3];
    nop();
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * 5);
