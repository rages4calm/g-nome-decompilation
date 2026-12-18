/* G-NOME script resource #7745 (script ordinal 1670)
 * script-image virtual address (relative): 0x000ACCCA; size 0x139C (5020 bytes)
 * file offset 0x000C637F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[10] = 0;
    CLEAR_CALLBACKS(id=12, mode=0);
    if (!(g[2356] == 1 && g[2430] == 1 && !(g[2079]))) goto L_0ACD2E;
L_0ACD18:
    script_7764();
L_0ACD2E:
    g[2356] = (g[2356] + 1) % 61;
    if (!(g[2344])) goto L_0ACD84;
L_0ACD5C:
    script_7756();
    g[2344] = 0;
L_0ACD84:
    l[0] = 1;
L_0ACD96:
    if (!(l[0] != 0 && l[10] == 0)) goto L_0ADFB6;
L_0ACDBE:
    l[1] = 0;
    l[3] = 320;
    *(uint32_t*)(&g[2243] + 0*4) = 0;
    *(uint32_t*)(&g[2243] + 1*4) = 0;
    *(uint32_t*)(&g[2243] + 2*4) = 0;
    *(uint32_t*)(&g[2243] + 3*4) = 0;
    *(uint32_t*)(&g[2243] + 4*4) = 0;
    *(uint32_t*)(&g[2243] + 5*4) = 0;
    *(uint32_t*)(&g[2243] + 6*4) = 0;
    *(uint32_t*)(&g[2243] + 7*4) = 0;
    *(uint32_t*)(&g[2243] + 8*4) = 0;
    *(uint32_t*)(&g[2243] + 9*4) = 0;
    l[0] = DPReceiveMsg(&l[4], &l[1], &l[9], ((uint8_t*)&g[2243] + 0*4), &l[3], 1);
    if (!(l[0])) goto L_0ADFB0;
L_0ACF22:
    if (!(l[4])) goto L_0AD15C;
L_0ACF32:
    if (!(l[9] == 3 || l[9] == 5)) goto L_0AD06A;
L_0ACF5A:
    g[2344] = 1;
    g[2239] = 1;
    g[2339] = 0;
    if (!(g[2348])) goto L_0AD064;
L_0ACFA0:
    SET_GAME_STATE(3);
    if (!(g[2430] == 1 && l[9] == 3 && !(g[2079]))) goto L_0AD00A;
L_0ACFD8:
    l[1] = *(uint32_t*)(&g[2243] + (1)*4);
    script_7765(l[1]);
L_0AD00A:
    script_7716();
    g[2240] = DPEnumPlayers(30, 31, 7731);
    script_7732();
    SET_GAME_STATE(2);
L_0AD064:
    goto L_0AD156;
L_0AD06A:
    if (!(l[9] == 257)) goto L_0AD156;
L_0AD080:
    if (!(!(g[2347]))) goto L_0AD0AE;
L_0AD092:
    script_7766();
    goto L_0AD156;
L_0AD0AE:
    l[10] = 1;
    l[9] = 1002;
    *(uint32_t*)(&g[2243] + 0*4) = l[9];
    *(uint32_t*)(&g[2243] + 1*4) = g[2234];
    DPSendMsg(0, 1, l[9], ((uint8_t*)&g[2243] + 0*4), 8);
    script_6001(*(uint32_t*)(&g[2243] + (2)*4));
L_0AD156:
    goto L_0ADFB0;
L_0AD15C:
    l[5] = DPGetIndex(l[1]);
    if (!(l[5] == -1)) goto L_0AD26A;
L_0AD194:
    g[2239] = 1;
    g[2339] = 0;
    SET_GAME_STATE(3);
    g[2240] = DPEnumInSession(g[2227], 30, 31, 0);
    g[2239] = 1;
    g[2339] = 0;
    script_7716();
    g[2240] = DPEnumPlayers(30, 31, 7731);
    script_7732();
    SET_GAME_STATE(2);
L_0AD26A:
    if (!(l[9] == 1001)) goto L_0AD2A6;
L_0AD280:
    script_7750(1, 0);
    goto L_0ADFB0;
L_0AD2A6:
    if (!(l[9] == 1002)) goto L_0AD2F4;
L_0AD2BC:
    l[10] = 1;
    script_6001(*(uint32_t*)(&g[2243] + (2)*4));
    goto L_0ADFB0;
L_0AD2F4:
    if (!(l[9] == 1004)) goto L_0AD326;
L_0AD30A:
    script_7749();
    goto L_0ADFB0;
L_0AD326:
    if (!(l[9] == 1005)) goto L_0AD362;
L_0AD33C:
    script_7750(0, 0);
    goto L_0ADFB0;
L_0AD362:
    if (!(l[9] == 1003)) goto L_0AD604;
L_0AD378:
    if (!(g[2349])) goto L_0AD5FE;
L_0AD388:
    g[2348] = 0;
    if (!(!(g[2347]))) goto L_0AD5FE;
L_0AD3AC:
    g[2346] = 0;
    g[2242] = 1;
    l[11] = 0;
L_0AD3E2:
    if (!(l[11] < 8)) goto L_0AD42C;
L_0AD3F8:
    *(uint32_t*)(&g[2022] + l[11]*4) = *(uint32_t*)(&g[2243] + (l[11])*4);
    nop();
    (*(uint32_t*)(&l[11]))++;
    goto L_0AD3E2;
L_0AD42C:
    *(uint32_t*)(&g[1225] + 0*4) = *(uint32_t*)(&g[2243] + (8)*4);
    *(uint32_t*)(&g[1225] + 1*4) = *(uint32_t*)(&g[2243] + ((8 + 1))*4);
    *(uint32_t*)(&g[1225] + 2*4) = *(uint32_t*)(&g[2243] + ((8 + 2))*4);
    *(uint32_t*)(&g[1225] + 3*4) = *(uint32_t*)(&g[2243] + ((8 + 3))*4);
    *(uint32_t*)(&g[1225] + 4*4) = *(uint32_t*)(&g[2243] + ((8 + 4))*4);
    *(uint32_t*)(&g[1225] + 5*4) = *(uint32_t*)(&g[2243] + ((8 + 5))*4);
    *(uint32_t*)(&g[1225] + 6*4) = *(uint32_t*)(&g[2243] + ((8 + 6))*4);
    *(uint32_t*)(&g[1225] + 7*4) = *(uint32_t*)(&g[2243] + ((8 + 7))*4);
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    script_7755();
    Pause3D(0);
    if (!(g[1781])) goto L_0AD5C2;
L_0AD596:
    SPRITE_SET_SYNC(0);
    g[1781] = 0;
L_0AD5C2:
    SPRITE_SEND_MESSAGE(7926, 18, 0);
    FADE_OUT(percent=2);
    g[2347] = 1;
L_0AD5FE:
    goto L_0ADFB0;
L_0AD604:
    if (!(l[9] == 1011)) goto L_0AD6D8;
L_0AD61A:
    if (!(g[2349])) goto L_0AD6D2;
L_0AD62A:
    g[2348] = 0;
    SPRITE_SEND_MESSAGE(7926, 8);
    RES_CMD_DF(7926);
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
    script_329(1);
    Resume3D();
    l[10] = 1;
L_0AD6D2:
    goto L_0ADFB0;
L_0AD6D8:
    if (!(l[9] == 1086)) goto L_0AD84A;
L_0AD6EE:
    if (!(g[2190] == 1)) goto L_0AD72C;
L_0AD704:
    script_7551();
    g[2190] = 0;
L_0AD72C:
    script_7737();
    if (!(*(uint32_t*)(&g[2243] + (0)*4) == 0)) goto L_0AD776;
L_0AD75E:
    SET_UI_TEXT(ui=8537, value=0, fmt="Host has rejected you from the game." /* STR 0x9bf5 = key4+0x1bf5 */, formatted=0);
    goto L_0AD7BC;
L_0AD776:
    if (!(*(uint32_t*)(&g[2243] + (0)*4) == 1)) goto L_0AD7AA;
L_0AD792:
    SET_UI_TEXT(ui=8537, value=0, fmt="Host has aborted the game." /* STR 0x9c1a = key4+0x1c1a */, formatted=0);
    goto L_0AD7BC;
L_0AD7AA:
    SET_UI_TEXT(ui=8537, value=0, fmt="Game connection lost." /* STR 0x9c35 = key4+0x1c35 */, formatted=0);
L_0AD7BC:
    l[6] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + l[6], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    l[10] = 1;
    goto L_0ADFB0;
L_0AD84A:
    if (!(l[9] == 1000)) goto L_0AD942;
L_0AD860:
    if (!(g[2348])) goto L_0AD93C;
L_0AD870:
    DPBufToStr(33, ((uint8_t*)&g[2243] + 0*4), 320);
    DPGetPlayerInfo(l[1], &l[5], 34);
    FORMAT_STRING(msg=dynstr(30), dest=dynstr(33), args=[]);
    FORMAT_STRING(msg=dynstr(31), dest=dynstr(34), args=[]);
    script_7762(0);
L_0AD93C:
    goto L_0ADFB0;
L_0AD942:
    if (!(l[9] == 1012)) goto L_0ADA62;
L_0AD958:
    if (!(g[2348] && !(g[2079]))) goto L_0ADA5C;
L_0AD974:
    l[8] = *(uint32_t*)(&g[2243] + (0)*4);
    if (!(l[8] == 0 || l[8] == g[2234])) goto L_0ADA5C;
L_0AD9B4:
    DPBufToStr(33, ((uint8_t*)&g[2243] + 1*4), 320);
    FORMAT_STRING(msg=dynstr(30), dest=dynstr(33), args=[]);
    FORMAT_STRING(msg=dynstr(31), dest="Trivia!" /* STR 0x9c4b = key4+0x1c4b */, args=[]);
    script_7762(1);
L_0ADA5C:
    goto L_0ADFB0;
L_0ADA62:
    if (!(l[9] == 1007)) goto L_0ADA94;
L_0ADA78:
    script_7746();
    goto L_0ADFB0;
L_0ADA94:
    if (!(l[9] == 1008)) goto L_0ADFAE;
L_0ADAAA:
    if (!(!(g[2349]) && g[2348])) goto L_0ADFA8;
L_0ADAC6:
    g[2349] = 1;
    if (!(*(uint32_t*)(&g[2243] + (0)*4) == -1)) goto L_0ADB0E;
L_0ADAF6:
    SET_UI_TEXT(ui=8537, value=0, fmt="Sorry, that mission has already launched." /* STR 0x9c53 = key4+0x1c53 */, formatted=0);
    goto L_0ADB88;
L_0ADB0E:
    if (!(*(uint32_t*)(&g[2243] + (0)*4) > g[1981])) goto L_0ADB42;
L_0ADB2A:
    SET_UI_TEXT(ui=8537, value=0, fmt="Incompatible G-NOME version: Session host is newer." /* STR 0x9c7d = key4+0x1c7d */, formatted=0);
    goto L_0ADB88;
L_0ADB42:
    if (!(*(uint32_t*)(&g[2243] + (0)*4) < g[1981])) goto L_0ADB76;
L_0ADB5E:
    SET_UI_TEXT(ui=8537, value=0, fmt="Incompatible G-NOME version: Session host is older." /* STR 0x9cb1 = key4+0x1cb1 */, formatted=0);
    goto L_0ADB88;
L_0ADB76:
    SET_UI_TEXT(ui=8537, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ADB88:
    if (!(*(uint32_t*)(&g[2243] + (0)*4) != g[1981])) goto L_0ADCF8;
L_0ADBA4:
    DPDestroyPlayer();
    DPClose();
    g[2231] = 0;
    g[2229] = 0;
    g[2228] = 1;
    g[2179] = 0;
    SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
    script_6010();
    script_8346();
    l[12] = *(uint32_t*)(&g[2243] + (0)*4);
    l[6] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + l[6], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    l[10] = 1;
    goto L_0ADFA8;
L_0ADCF8:
    g[2118] = *(uint32_t*)(&g[2243] + (1)*4);
    g[2141] = g[2118];
    g[1982] = *(uint32_t*)(&g[2243] + (2)*4);
    g[1983] = *(uint32_t*)(&g[2243] + (3)*4);
    g[1984] = *(uint32_t*)(&g[2243] + (4)*4);
    g[1985] = *(uint32_t*)(&g[2243] + (5)*4);
    g[1986] = *(uint32_t*)(&g[2243] + (6)*4);
    g[2079] = *(uint32_t*)(&g[2243] + (7)*4);
    g[2080] = *(uint32_t*)(&g[2243] + (8)*4);
    if (!(g[2080])) goto L_0ADE46;
L_0ADDDA:
    CALL_21160(0, 0);
    SPRITE_SEND_MESSAGE(7779, 8);
    SET_UI_TEXT(ui=7780, value=0, fmt="Chat Disabled" /* STR 0x9be7 = key4+0x1be7 */, formatted=0);
    SPRITE_SEND_MESSAGE(7779, 18, 0);
L_0ADE46:
    if (!(g[1982] && g[1983])) goto L_0ADE7A;
L_0ADE62:
    g[2350] = 5;
    goto L_0ADFA8;
L_0ADE7A:
    if (!(g[1982])) goto L_0ADF96;
L_0ADE8A:
    g[2350] = 1;
    g[2353] = 0;
    CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
    CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
    l[11] = 0;
L_0ADF14:
    if (!(l[11] < 8)) goto L_0ADF70;
L_0ADF2A:
    SEQUENCE_STEP(seq=7806, callback=0, index_var=l[11], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 8);
    (*(uint32_t*)(&l[11]))++;
    goto L_0ADF14;
L_0ADF70:
    SPRITE_SEND_MESSAGE(7808, 8);
    goto L_0ADFA8;
L_0ADF96:
    g[2350] = 3;
L_0ADFA8:
    goto L_0ADFB0;
L_0ADFAE:
    nop();
L_0ADFB0:
    goto L_0ACD96;
L_0ADFB6:
    if (!(!(l[10]))) goto L_0AE066;
L_0ADFC8:
    if (!(g[2347])) goto L_0AE054;
L_0ADFD8:
    *(uint32_t*)(&g[2243] + 0*4) = ARRAY_GET(7929, 0, 0);
    DPSendMsg(0, 0, 1010, ((uint8_t*)&g[2243] + 0*4), 4);
    SCHEDULE_CALLBACK(id=12, a1=7745, a2=80, arg4=1);
    goto L_0AE066;
L_0AE054:
    SCHEDULE_CALLBACK(id=12, a1=7745, a2=500, arg4=1);
