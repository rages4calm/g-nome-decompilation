/* G-NOME script resource #600 (script ordinal 174)
 * script-image virtual address (relative): 0x0000C9EC; size 0x190 (400 bytes)
 * file offset 0x000260A1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    MakeSpriteExtern(584, 1);
    MakeSpriteExtern(593, 1);
    MakeSpriteExtern(596, 1);
    SPRITE_SEND_MESSAGE(584, 12, l[0], l[1], 0);
    l[1] = l[1] - 10;
    MakeSpriteExtern(587, 1);
    SPRITE_SEND_MESSAGE(587, 12, l[0], l[1], 0);
    MakeSpriteExtern(590, 1);
    SPRITE_SEND_MESSAGE(590, 12, l[0], l[1], 0);
    SET_SPRITE_LEVEL(587, 1);
    SET_SPRITE_LEVEL(590, 2);
    SET_SPRITE_LEVEL(584, 1);
    SET_SPRITE_QUEUE(sprite=584, queue=585, mode=0);
    SET_SPRITE_QUEUE(sprite=587, queue=588, mode=0);
    SET_SPRITE_QUEUE(sprite=590, queue=591, mode=0);
