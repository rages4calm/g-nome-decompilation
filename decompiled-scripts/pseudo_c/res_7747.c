/* G-NOME script resource #7747 (script ordinal 1672)
 * script-image virtual address (relative): 0x000AE1BC; size 0x164 (356 bytes)
 * file offset 0x000C7871; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982] && DPPlayerIsHost())) goto L_0AE320;
L_0AE1E0:
    if (!(g[2242])) goto L_0AE212;
L_0AE1F0:
    nop();
    *(uint32_t*)(&g[2243] + 0*4) = -1;
    goto L_0AE22C;
L_0AE212:
    nop();
    *(uint32_t*)(&g[2243] + 0*4) = g[1981];
L_0AE22C:
    *(uint32_t*)(&g[2243] + 1*4) = g[2118];
    *(uint32_t*)(&g[2243] + 2*4) = g[1982];
    *(uint32_t*)(&g[2243] + 3*4) = g[1983];
    *(uint32_t*)(&g[2243] + 4*4) = g[1984];
    *(uint32_t*)(&g[2243] + 5*4) = g[1985];
    *(uint32_t*)(&g[2243] + 6*4) = g[1986];
    *(uint32_t*)(&g[2243] + 7*4) = g[2079];
    *(uint32_t*)(&g[2243] + 8*4) = g[2080];
    DPSendMsg(0, 1, 1008, ((uint8_t*)&g[2243] + 0*4), 36);
