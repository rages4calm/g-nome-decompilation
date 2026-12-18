/* G-NOME script resource #1783 (script ordinal 378)
 * script-image virtual address (relative): 0x0001FE86; size 0xB4 (180 bytes)
 * file offset 0x0003953B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_01FF3A;
L_01FE96:
    *(uint32_t*)(&g[1787] + 0*4) = 1200;
    *(uint32_t*)(&g[1787] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1787] + 2*4) = l[1];
    *(uint32_t*)(&g[1787] + 3*4) = g[1786];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1787] + 0*4), 16);
