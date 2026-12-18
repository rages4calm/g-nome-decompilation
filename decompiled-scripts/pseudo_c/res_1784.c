/* G-NOME script resource #1784 (script ordinal 379)
 * script-image virtual address (relative): 0x0001FF3A; size 0xB0 (176 bytes)
 * file offset 0x000395EF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_01FFEA;
L_01FF4A:
    *(uint32_t*)(&g[1787] + 0*4) = 1201;
    *(uint32_t*)(&g[1787] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1787] + 2*4) = GetProperty(l[0], 42);
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1787] + 0*4), 12);
