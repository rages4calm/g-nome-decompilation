/* G-NOME script resource #7427 (script ordinal 1567)
 * script-image virtual address (relative): 0x0009FF38; size 0x14C (332 bytes)
 * file offset 0x000B95ED; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CALL_A5F0(7436, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7436, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    CALL_A5F0(7439, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7439, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    CALL_A5F0(7442, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7442, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    RES_CMD_DF(7447);
