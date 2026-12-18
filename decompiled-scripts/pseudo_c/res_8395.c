/* G-NOME script resource #8395 (script ordinal 1847)
 * script-image virtual address (relative): 0x000C37FA; size 0x1BC (444 bytes)
 * file offset 0x000DCEAF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[980])) goto L_0C380C;
L_0C380A:
    return; /* halt */
L_0C380C:
    if (!(g[979])) goto L_0C38EA;
L_0C381C:
    nop();
    g[979] = 0;
    PAUSE_GAME_TIMERS(0);
    DSPauseAudio(0);
    SPRITE_PAUSE(0, 0);
    SPRITE_SEND_MESSAGE(2260, 8);
    RES_CMD_DF(2260);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    CONFIG_SET(0, 0);
    goto L_0C39B6;
L_0C38EA:
    nop();
    g[979] = 1;
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    CONFIG_SET(0, 0);
    RES_CMD_75(2260);
    SPRITE_SEND_MESSAGE(2260, 18, 0);
    PAUSE_GAME_TIMERS(1);
    DSPauseAudio(1);
    SPRITE_PAUSE(0, 1);
