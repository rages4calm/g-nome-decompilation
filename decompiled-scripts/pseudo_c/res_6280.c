/* G-NOME script resource #6280 (script ordinal 1434)
 * script-image virtual address (relative): 0x0008124E; size 0xA4 (164 bytes)
 * file offset 0x0009A903; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2093])) goto L_081288;
L_08125E:
    SPRITE_SEND_MESSAGE(6299, 18, 0);
    goto L_0812AC;
L_081288:
    SPRITE_SEND_MESSAGE(6297, 18, 0);
L_0812AC:
    script_6282();
    script_6283();
    script_6296();
    SET_GAME_STATE(2);
