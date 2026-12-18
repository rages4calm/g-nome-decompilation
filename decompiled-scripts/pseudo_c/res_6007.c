/* G-NOME script resource #6007 (script ordinal 1409)
 * script-image virtual address (relative): 0x0007E914; size 0x1A6 (422 bytes)
 * file offset 0x00097FC9; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    Pause3D(1);
    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    script_8394();
    SetPauseScript(8395);
    CHANGE_PALETTE(2510);
    g[2169] = 0;
    script_2520(0);
    SetPauseScript(8395);
    DSUnloadWave(0);
    script_5998();
    if (!(g[2074])) goto L_07EA80;
L_07EA26:
    script_8345();
    script_8357();
    script_8364();
    g[2074] = 0;
    goto L_07EABA;
L_07EA80:
    script_7267();
    SPRITE_SEND_MESSAGE(8503, 18, 0);
