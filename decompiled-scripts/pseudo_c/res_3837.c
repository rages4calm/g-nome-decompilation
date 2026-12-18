/* G-NOME script resource #3837 (script ordinal 1010)
 * script-image virtual address (relative): 0x0005D8B0; size 0x98 (152 bytes)
 * file offset 0x00076F65; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[1900] + 0*4) = 1401;
    *(uint32_t*)(&g[1900] + 1*4) = l[0];
    *(uint32_t*)(&g[1900] + 2*4) = l[1];
    *(uint32_t*)(&g[1900] + 3*4) = l[2];
    nop();
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * 4);
