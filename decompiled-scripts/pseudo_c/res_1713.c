/* G-NOME script resource #1713 (script ordinal 328)
 * script-image virtual address (relative): 0x0001CF68; size 0xC6 (198 bytes)
 * file offset 0x0003661D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]))) goto L_01CF88;
L_01CF86:
    return; /* halt */
L_01CF88:
    *(uint32_t*)(&g[1777] + 0*4) = 1610;
    *(uint32_t*)(&g[1777] + 1*4) = GetProperty(l[0], 11);
    *(uint32_t*)(&g[1777] + 2*4) = GetProperty(l[1], 11);
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1777] + 0*4), 3 * 4);
