/* G-NOME script resource #7949 (script ordinal 1700)
 * script-image virtual address (relative): 0x000B4B3A; size 0xDC (220 bytes)
 * file offset 0x000CE1EF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1828])) goto L_0B4B4C;
L_0B4B4A:
    return; /* halt */
L_0B4B4C:
    *(uint32_t*)(&g[2243] + 0*4) = 1009;
    *(uint32_t*)(&g[2243] + 1*4) = g[2345];
    *(uint32_t*)(&g[2243] + 2*4) = l[0];
    DPStrToBuf(((uint8_t*)&g[2243] + 3*4), 30, STRING_LENGTH(30) + 1);
    NetDPSendMsg(l[1], 1, ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(30) + 13);
