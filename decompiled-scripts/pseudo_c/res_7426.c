/* G-NOME script resource #7426 (script ordinal 1566)
 * script-image virtual address (relative): 0x0009FD42; size 0x1F6 (502 bytes)
 * file offset 0x000B93F7; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7447);
    if (!(g[2056] > 0)) goto L_09FD76;
L_09FD60:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09FD76:
    g[2056] = 7427;
    SPRITE_SEND_MESSAGE(7436, 18, 0);
    CALL_A5F0(7436, 7433, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7436, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7428, 0, 7432, 0);
    SPRITE_SEND_MESSAGE(7439, 18, 0);
    CALL_A5F0(7439, 7434, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7439, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7429, 0, 7432, 0);
    SPRITE_SEND_MESSAGE(7442, 18, 0);
    CALL_A5F0(7442, 7435, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7442, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7430, 0, 7432, 0);
