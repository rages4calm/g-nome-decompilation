/* G-NOME script resource #7602 (script ordinal 1615)
 * script-image virtual address (relative): 0x000A652A; size 0xD6 (214 bytes)
 * file offset 0x000BFBDF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(7623, 18, 0);
    if (!((g[2180] == 2 || g[2180] == 1) && g[2430] == 1)) goto L_0A658E;
L_0A6586:
    nop();
    goto L_0A65D0;
L_0A658E:
    script_7605();
    script_7608();
    script_7616();
L_0A65D0:
    if (!(g[2430] == 1)) goto L_0A65FC;
L_0A65E6:
    script_7617();
L_0A65FC:
    SET_GAME_STATE(2);
