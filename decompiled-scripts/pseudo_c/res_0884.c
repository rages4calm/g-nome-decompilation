/* G-NOME script resource #884 (script ordinal 196)
 * script-image virtual address (relative): 0x0000ED94; size 0xEA (234 bytes)
 * file offset 0x00028449; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = ARRAY_GET(l[2], l[3], 4);
    SPRITE_SEND_MESSAGE(881, 12, l[0], l[1], 0);
    SET_SPRITE_LEVEL(881, 4);
    SPRITE_SEND_MESSAGE(881, 18, 0);
    SET_SPRITE_QUEUE(sprite=881, queue=882, mode=0);
    ARRAY_SET(l[2], 1, l[3], 5);
    ARRAY_SET(l[2], -1, l[3], 6);
