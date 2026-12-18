/* G-NOME script resource #6018 (script ordinal 1420)
 * script-image virtual address (relative): 0x0007F38E; size 0x138 (312 bytes)
 * file offset 0x00098A43; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6052, 12, l[0], l[1], 0);
    SPRITE_SEND_MESSAGE(6056, 12, l[0] + 22, l[1], 0);
    SET_SPRITE_QUEUE(sprite=6052, queue=6055, mode=0);
    CALL_B9D8(array=[0, 0, 0, 0], 6020, 0, 6021, 0);
    CALL_A5F0(6052, 6022, 0, array=[0, 0, 0, 0]);
    SET_SPRITE_QUEUE(sprite=6056, queue=6061, mode=0);
    CALL_B9D8(array=[0, 0, 0, 0], 6020, 0, 6021, 0);
    CALL_A5F0(6056, 6022, 0, array=[0, 0, 0, 0]);
    g[2085] = l[2];
