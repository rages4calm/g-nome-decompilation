/* G-NOME script resource #7607 (script ordinal 1620)
 * script-image virtual address (relative): 0x000A6D0E; size 0x8A (138 bytes)
 * file offset 0x000C03C3; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=12, mode=0);
    nop();
    if (!(g[2228])) goto L_0A6D98;
L_0A6D28:
    nop();
    g[2195] = 0;
    SET_GAME_STATE(3);
    g[2196] = DPEnumSessions(18, 1000, 7606);
    nop();
    SET_GAME_STATE(2);
    script_7608();
    SCHEDULE_CALLBACK(id=12, a1=7607, a2=3000, arg4=0);
