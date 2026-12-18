/* G-NOME script resource #6276 (script ordinal 1430)
 * script-image virtual address (relative): 0x000810A0; size 0x94 (148 bytes)
 * file offset 0x0009A755; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6313, 8);
    GET_SPRITE_BOUNDS(6316, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    RES_CMD_DF(6315);
