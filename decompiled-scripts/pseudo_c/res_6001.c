/* G-NOME script resource #6001 (script ordinal 1403)
 * script-image virtual address (relative): 0x0007E074; size 0x4D2 (1234 bytes)
 * file offset 0x00097729; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    SETUP_SCENE(op=1, arg0=0, arg1=0);
    Pause3D(1);
    if (!(g[1781])) goto L_07E0EA;
L_07E0BE:
    SPRITE_SET_SYNC(0);
    g[1781] = 0;
L_07E0EA:
    script_2517();
    if (!(g[973])) goto L_07E140;
L_07E110:
    script_1225();
    script_1227(g[973]);
L_07E140:
    nop();
    script_2558(11);
    RES_CMD_DF(8078);
    RES_CMD_DF(8087);
    RES_CMD_DF(8081);
    DSStopWave(0);
    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    script_8394();
    SetPauseScript(8395);
    CONFIG_SET(0, 0);
    CONFIG_SET(27, 8312);
    CONFIG_SET(27, 8314);
    CONFIG_SET(112, 5995);
    CHANGE_PALETTE(2510);
    g[2169] = 0;
    nop();
    script_2520(0);
    nop();
    SetPauseScript(8395);
    DSUnloadWave(0);
    g[2056] = 0;
    script_2563(0);
    DPDestroyPlayer();
    nop();
    l[1] = 0;
L_07E302:
    if (!(l[1] < 1000)) goto L_07E346;
L_07E318:
    NetDPListen(&l[2]);
    (*(uint32_t*)(&l[1]))++;
    goto L_07E302;
L_07E346:
    g[2231] = 0;
    DPClose();
    nop();
    DPDeInit();
    SetBackProcess(0);
    nop();
    g[2181] = 0;
    g[2230] = 0;
    RES_CMD_DF(7926);
    FADE_IN(percent=0);
    script_6002();
    FADE_OUT(percent=0);
    SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
    script_6010();
    g[2053] = -1;
    g[2054] = -1;
    script_8307();
    script_8315();
    if (!(l[0])) goto L_07E490;
L_07E478:
    SET_UI_TEXT(ui=8537, value=0, fmt="Host connection unrecoverably lost. Game aborted." /* STR 0x8521 = key4+0x521 */, formatted=0);
    goto L_07E4A2;
L_07E490:
    SET_UI_TEXT(ui=8537, value=0, fmt="Player connection unrecoverably lost. Game aborted." /* STR 0x8553 = key4+0x553 */, formatted=0);
L_07E4A2:
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    script_334(75, 0, 0, 1);
    SET_GAME_STATE(2);
