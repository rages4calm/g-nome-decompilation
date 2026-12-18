/* G-NOME script resource #7738 (script ordinal 1663)
 * script-image virtual address (relative): 0x000AC562; size 0x152 (338 bytes)
 * file offset 0x000C5C17; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = g[2240] - 1;
L_0AC57A:
    if (!(l[1] > 0)) goto L_0AC642;
L_0AC590:
    l[0] = ARRAY_GET(7929, l[1], 0);
    if (!(l[0] != g[2345])) goto L_0AC62E;
L_0AC5D0:
    l[2] = 1086;
    *(uint32_t*)(&g[2243] + 0*4) = 1;
    DPSendMsg(l[0], 1, l[2], ((uint8_t*)&g[2243] + 0*4), 4);
L_0AC62E:
    (*(uint32_t*)(&l[1]))--;
    goto L_0AC57A;
L_0AC642:
    g[2346] = 0;
    if (!(g[2230])) goto L_0AC690;
L_0AC664:
    DPDestroyPlayer();
    DPClose();
L_0AC690:
    g[2231] = 0;
    g[2230] = 0;
