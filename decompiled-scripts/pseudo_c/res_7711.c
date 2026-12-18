/* G-NOME script resource #7711 (script ordinal 1636)
 * script-image virtual address (relative): 0x000A98CE; size 0x484 (1156 bytes)
 * file offset 0x000C2F83; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7787);
    g[2347] = 0;
    g[2368] = 0;
    l[1] = 0;
L_0A990C:
    if (!(l[1] < 16)) goto L_0A999C;
L_0A9922:
    l[5] = 0;
L_0A9934:
    if (!(l[5] < 10)) goto L_0A9988;
L_0A994A:
    ARRAY_SET(7929, 0, l[1], l[5]);
    (*(uint32_t*)(&l[5]))++;
    goto L_0A9934;
L_0A9988:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A990C;
L_0A999C:
    g[2240] = 16;
    if (!(g[2056] > 0)) goto L_0A99DA;
L_0A99C4:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0A99DA:
    g[2056] = 7714;
    g[2353] = 1;
    if (!(g[1982] && g[1983])) goto L_0A9A32;
L_0A9A1A:
    g[2350] = 5;
    goto L_0A9A7E;
L_0A9A32:
    if (!(g[1982])) goto L_0A9A6C;
L_0A9A42:
    g[2350] = 1;
    g[2353] = 0;
    goto L_0A9A7E;
L_0A9A6C:
    g[2350] = 3;
L_0A9A7E:
    if (!(g[2430] == 1)) goto L_0A9AF8;
L_0A9A94:
    script_8311();
    SPRITE_SEND_MESSAGE(8506, 8);
    script_8310();
    g[2346] = 1;
    goto L_0A9B20;
L_0A9AF8:
    script_8310();
    g[2346] = 0;
L_0A9B20:
    g[2242] = 0;
    DPGetPlayerInfo(g[2234], &l[4], 34);
    g[2345] = g[2234];
    g[2349] = 0;
    if (!(g[2430] != 1)) goto L_0A9C0A;
L_0A9B90:
    g[2349] = 0;
    *(uint32_t*)(&g[2243] + 0*4) = g[1981];
    DPSendMsg(0, 1, 1007, ((uint8_t*)&g[2243] + 0*4), 4);
    script_7712();
    goto L_0A9C1C;
L_0A9C0A:
    g[2349] = 1;
L_0A9C1C:
    nop();
    if (!(g[2430] != 1)) goto L_0A9C9C;
L_0A9C34:
    nop();
    l[6] = 0;
L_0A9C48:
    if (!(l[6] < 2)) goto L_0A9C9C;
L_0A9C5E:
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[6]*4) = 0;
    (*(uint32_t*)(&l[6]))++;
    goto L_0A9C48;
L_0A9C9C:
    nop();
    l[6] = 0;
L_0A9CB0:
    if (!(l[6] < 4)) goto L_0A9D04;
L_0A9CC6:
    SEQUENCE_STEP(seq=8546, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2057] + l[6]*4) = 0;
    (*(uint32_t*)(&l[6]))++;
    goto L_0A9CB0;
L_0A9D04:
    SET_SPRITE_QUEUE(sprite=8539, queue=8544, mode=0);
    nop();
    script_6011();
    g[2354] = 0;
    script_7713();
