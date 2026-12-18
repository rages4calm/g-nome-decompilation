/* G-NOME script resource #718 (script ordinal 183)
 * script-image virtual address (relative): 0x0000D3C4; size 0x15A (346 bytes)
 * file offset 0x00026A79; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = ARRAY_GET(l[2], l[3], 4);
    SET_SPRITE_LEVEL(614, l[4]);
    (*(uint32_t*)(&l[4]))++;
    SET_SPRITE_LEVEL(715, l[4]);
    MakeSpriteExtern(614, 1);
    MakeSpriteExtern(715, 1);
    SPRITE_SEND_MESSAGE(614, 12, l[0], l[1], 0);
    SPRITE_SEND_MESSAGE(715, 18, 0);
    ARRAY_SET(l[2], 1, l[3], 5);
    ARRAY_SET(l[2], -1, l[3], 6);
    script_717(g[973], l[2], l[3]);
