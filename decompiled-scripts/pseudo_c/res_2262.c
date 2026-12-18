/* G-NOME script resource #2262 (script ordinal 726)
 * script-image virtual address (relative): 0x0003A51A; size 0x20E (526 bytes)
 * file offset 0x00053BCF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982] || g[1809] || g[980])) goto L_03A542;
L_03A540:
    return; /* halt */
L_03A542:
    if (!(g[979])) goto L_03A63C;
L_03A552:
    g[979] = 0;
    PAUSE_GAME_TIMERS(0);
    DSPauseAudio(0);
    SPRITE_PAUSE(0, 0);
    SPRITE_SEND_MESSAGE(2260, 8);
    RES_CMD_DF(2260);
    script_2560(g[973]);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    Resume3D();
    goto L_03A728;
L_03A63C:
    g[979] = 1;
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    Pause3D(0);
    RES_CMD_75(2260);
    SPRITE_SEND_MESSAGE(2260, 18, 0);
    script_2558(11);
    PAUSE_GAME_TIMERS(1);
    DSPauseAudio(1);
    SPRITE_PAUSE(0, 1);
