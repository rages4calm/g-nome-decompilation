/* G-NOME script resource #6012 (script ordinal 1414)
 * script-image virtual address (relative): 0x0007F08A; size 0x138 (312 bytes)
 * file offset 0x0009873F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6033, 12, l[0], l[1], 0);
    SPRITE_SEND_MESSAGE(6037, 12, l[0] - 22, l[1], 0);
    SET_SPRITE_QUEUE(sprite=6033, queue=6036, mode=0);
    CALL_B9D8(array=[0, 0, 0, 0], 6014, 0, 6015, 0);
    CALL_A5F0(6033, 6016, 0, array=[0, 0, 0, 0]);
    SET_SPRITE_QUEUE(sprite=6037, queue=6042, mode=0);
    CALL_B9D8(array=[0, 0, 0, 0], 6014, 0, 6015, 0);
    CALL_A5F0(6037, 6016, 0, array=[0, 0, 0, 0]);
    g[2083] = l[2];
