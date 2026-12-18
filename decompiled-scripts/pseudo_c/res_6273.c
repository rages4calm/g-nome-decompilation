/* G-NOME script resource #6273 (script ordinal 1427)
 * script-image virtual address (relative): 0x00080FCC; size 0x90 (144 bytes)
 * file offset 0x0009A681; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6313, 18, 0);
    GET_SPRITE_BOUNDS(6316, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 6274, 0, 6275, 0);
    CALL_A5F0(0, 6277, 0, array=[l[0], l[1], l[2], l[3]]);
