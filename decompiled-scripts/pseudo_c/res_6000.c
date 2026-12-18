/* G-NOME script resource #6000 (script ordinal 1402)
 * script-image virtual address (relative): 0x0007DE86; size 0x1EE (494 bytes)
 * file offset 0x0009753B; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(8078, 8);
    SPRITE_SEND_MESSAGE(7926, 8);
    SPRITE_SEND_MESSAGE(8087, 8);
    SPRITE_SEND_MESSAGE(8081, 8);
    Pause3D(0);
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
    SetPauseScript(8395);
    DSUnloadWave(0);
    g[2056] = 0;
    script_2563(0);
    script_7941();
    g[2056] = 7944;
