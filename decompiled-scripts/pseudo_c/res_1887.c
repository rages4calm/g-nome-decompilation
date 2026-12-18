/* G-NOME script resource #1887 (script ordinal 399)
 * script-image virtual address (relative): 0x00020D7E; size 0x240 (576 bytes)
 * file offset 0x0003A433; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    if (!(g[982] || SPRITE_IS_VISIBLE(2251) || SPRITE_IS_VISIBLE(2254))) goto L_020DD4;
L_020DD2:
    return; /* halt */
L_020DD4:
    g[979] = 1;
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    PAUSE_GAME_TIMERS(1);
    DSPauseAudio(1);
    Pause3D(1);
    script_2558(6);
    CALL_A5F0(1916, 1898, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(1914, 1899, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(1920, 1888, 0, array=[0, 0, 0, 0]);
    MouseOnOff(0);
    SET_GAME_STATE(2);
    script_1906();
    g[1795] = 0;
    g[1796] = 0;
    g[1797] = 0;
    g[1798] = 0;
    (void)(g[1799]);
    g[1800] = 0;
    g[1799] = 0;
    script_1889();
    script_1891();
