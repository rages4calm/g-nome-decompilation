/* G-NOME script resource #8387 (script ordinal 1839)
 * script-image virtual address (relative): 0x000C33D4; size 0x108 (264 bytes)
 * file offset 0x000DCA89; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GET_SPRITE_BOUNDS(8527, dest=[l[0], l[1], l[2], l[3]]);
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    GET_SPRITE_BOUNDS(8533, dest=[l[0], l[1], l[2], l[3]]);
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    script_8354(2);
    script_7737();
