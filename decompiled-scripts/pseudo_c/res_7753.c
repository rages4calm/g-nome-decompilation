/* G-NOME script resource #7753 (script ordinal 1678)
 * script-image virtual address (relative): 0x000AE886; size 0x3B0 (944 bytes)
 * file offset 0x000C7F3B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[2] = 1;
L_0AE8AA:
    if (!(l[0] < g[2240])) goto L_0AE926;
L_0AE8C0:
    l[1] = ARRAY_GET(7929, l[0], 4);
    if (!(l[1] < 2)) goto L_0AE912;
L_0AE900:
    l[2] = 0;
L_0AE912:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AE8AA;
L_0AE926:
    if (!(l[2])) goto L_0AEC36;
L_0AE936:
    g[2242] = 1;
    g[2348] = 0;
    l[4] = 1003;
    g[2346] = 0;
    script_5946();
    script_7758(1);
    l[0] = 0;
L_0AE9C0:
    if (!(l[0] < 8)) goto L_0AEA0A;
L_0AE9D6:
    *(uint32_t*)(&g[2243] + l[0]*4) = *(uint32_t*)(&g[2022] + (l[0])*4);
    nop();
    (*(uint32_t*)(&l[0]))++;
    goto L_0AE9C0;
L_0AEA0A:
    *(uint32_t*)(&g[2243] + 8*4) = *(uint32_t*)(&g[1225] + (0)*4);
    *(uint32_t*)(&g[2243] + (8 + 1)*4) = *(uint32_t*)(&g[1225] + (1)*4);
    *(uint32_t*)(&g[2243] + (8 + 2)*4) = *(uint32_t*)(&g[1225] + (2)*4);
    *(uint32_t*)(&g[2243] + (8 + 3)*4) = *(uint32_t*)(&g[1225] + (3)*4);
    *(uint32_t*)(&g[2243] + (8 + 4)*4) = *(uint32_t*)(&g[1225] + (4)*4);
    *(uint32_t*)(&g[2243] + (8 + 5)*4) = *(uint32_t*)(&g[1225] + (5)*4);
    *(uint32_t*)(&g[2243] + (8 + 6)*4) = *(uint32_t*)(&g[1225] + (6)*4);
    *(uint32_t*)(&g[2243] + (8 + 7)*4) = *(uint32_t*)(&g[1225] + (7)*4);
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    DPSendMsg(0, 1, l[4], ((uint8_t*)&g[2243] + 0*4), (8 + 8) * 4);
    nop();
    script_7755();
    nop();
    g[2347] = 1;
    Pause3D(0);
    SPRITE_SEND_MESSAGE(7926, 18, 0);
    if (!(g[1781])) goto L_0AEC1A;
L_0AEBEE:
    SPRITE_SET_SYNC(0);
    g[1781] = 0;
L_0AEC1A:
    FADE_OUT(percent=2);
    script_7754();
