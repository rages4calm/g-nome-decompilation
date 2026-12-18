/* G-NOME script resource #5998 (script ordinal 1400)
 * script-image virtual address (relative): 0x0007DC74; size 0x15C (348 bytes)
 * file offset 0x00097329; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CONFIG_SET(0, 0);
    CONFIG_SET(27, 8312);
    CONFIG_SET(27, 8314);
    CONFIG_SET(112, 5995);
    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    script_8394();
    SetPauseScript(8395);
    script_6002();
    FADE_OUT(percent=0);
    SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
    g[2056] = 0;
    script_6010();
    g[2053] = -1;
    g[2054] = -1;
    script_8307();
    script_8315();
    SET_GAME_STATE(2);
