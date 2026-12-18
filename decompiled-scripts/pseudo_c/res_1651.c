/* G-NOME script resource #1651 (script ordinal 266)
 * script-image virtual address (relative): 0x00016CCC; size 0xE4 (228 bytes)
 * file offset 0x00030381; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1])) goto L_016DB0;
L_016CDC:
    *(uint32_t*)(&g[1777] + 0*4) = 1500;
    if (!(l[0])) goto L_016D36;
L_016D04:
    *(uint32_t*)(&g[1777] + 1*4) = GetProperty(l[0], 11);
    goto L_016D4E;
L_016D36:
    *(uint32_t*)(&g[1777] + 1*4) = 0;
L_016D4E:
    *(uint32_t*)(&g[1777] + 2*4) = GetProperty(l[1], 11);
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1777] + 0*4), 4 * 3);
