/* G-NOME script resource #1237 (script ordinal 246)
 * script-image virtual address (relative): 0x00012C68; size 0x9C (156 bytes)
 * file offset 0x0002C31D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_012D04;
L_012C78:
    *(uint32_t*)(&g[1270] + 0*4) = 1300;
    *(uint32_t*)(&g[1270] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1270] + 2*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1270] + 0*4), 12);
