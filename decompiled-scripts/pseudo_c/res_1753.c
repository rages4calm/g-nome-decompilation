/* G-NOME script resource #1753 (script ordinal 368)
 * script-image virtual address (relative): 0x0001F520; size 0x9C (156 bytes)
 * file offset 0x00038BD5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_01F5BC;
L_01F530:
    *(uint32_t*)(&g[1782] + 0*4) = 1203;
    *(uint32_t*)(&g[1782] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1782] + 2*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1782] + 0*4), 12);
