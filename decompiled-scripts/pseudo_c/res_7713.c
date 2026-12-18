/* G-NOME script resource #7713 (script ordinal 1638)
 * script-image virtual address (relative): 0x000A9DFE; size 0xDE (222 bytes)
 * file offset 0x000C34B3; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(7767, 18, 0);
    g[2348] = 1;
    script_7759();
    script_7715();
    script_7732();
    g[2356] = 0;
    if (!(!(g[2079]))) goto L_0A9EB0;
L_0A9E9A:
    script_7763();
L_0A9EB0:
    SCHEDULE_CALLBACK(id=12, a1=7745, a2=500, arg4=1);
    script_7743();
    SET_GAME_STATE(2);
