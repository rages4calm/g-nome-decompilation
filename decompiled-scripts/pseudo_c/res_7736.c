/* G-NOME script resource #7736 (script ordinal 1661)
 * script-image virtual address (relative): 0x000AC2F2; size 0xF2 (242 bytes)
 * file offset 0x000C59A7; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2238] >= 0)) goto L_0AC3CC;
L_0AC308:
    l[0] = ARRAY_GET(7929, g[2238], 0);
    if (!(l[0] != g[2345])) goto L_0AC3C6;
L_0AC348:
    l[1] = 1086;
    *(uint32_t*)(&g[2243] + 0*4) = 0;
    DPSendMsg(l[0], 1, l[1], ((uint8_t*)&g[2243] + 0*4), 4);
    SPRITE_SEND_MESSAGE(7785, 8);
L_0AC3C6:
    goto L_0AC3CE;
L_0AC3CC:
    nop();
L_0AC3CE:
    script_8355();
