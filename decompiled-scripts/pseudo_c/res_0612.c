/* G-NOME script resource #612 (script ordinal 180)
 * script-image virtual address (relative): 0x0000CD7E; size 0xD0 (208 bytes)
 * file offset 0x00026433; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    MakeSpriteExtern(605, 1);
    MakeSpriteExtern(608, 1);
    SPRITE_SEND_MESSAGE(605, 12, l[0], l[1], 0);
    l[0] = l[0] + 10;
    SPRITE_SEND_MESSAGE(608, 12, l[0], l[1], 0);
    SET_SPRITE_QUEUE(sprite=605, queue=606, mode=0);
    SET_SPRITE_QUEUE(sprite=608, queue=609, mode=0);
