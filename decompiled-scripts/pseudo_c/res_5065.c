/* G-NOME script resource #5065 (script ordinal 1214)
 * script-image virtual address (relative): 0x0006E486; size 0x9E (158 bytes)
 * file offset 0x00087B3B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2076])) goto L_06E524;
L_06E496:
    SET_SPRITE_LEVEL(5037, 1000);
    SET_SPRITE_LEVEL(5061, 1000);
    SPRITE_SEND_MESSAGE(5061, 18, 0);
    SPRITE_SEND_MESSAGE(5037, 12, l[0], l[1]);
    script_5064();
    CONFIG_SET(9, 5064);
