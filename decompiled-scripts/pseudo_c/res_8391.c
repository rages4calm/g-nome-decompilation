/* G-NOME script resource #8391 (script ordinal 1843)
 * script-image virtual address (relative): 0x000C364E; size 0x6C (108 bytes)
 * file offset 0x000DCD03; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GET_SPRITE_BOUNDS(g[5017], dest=[l[0], l[1], l[2], l[3]]);
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
