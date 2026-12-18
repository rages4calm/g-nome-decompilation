/* G-NOME script resource #5990 (script ordinal 1392)
 * script-image virtual address (relative): 0x0007D0C2; size 0xA6 (166 bytes)
 * file offset 0x00096777; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_07D0D6;
L_07D0D4:
    return; /* halt */
L_07D0D6:
    *(uint32_t*)(&g[2047] + 0*4) = 1701;
    *(uint32_t*)(&g[2047] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[2047] + 2*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[2047] + 0*4), 3 * 4);
