/* G-NOME script resource #576 (script ordinal 165)
 * script-image virtual address (relative): 0x0000BB64; size 0x60 (96 bytes)
 * file offset 0x00025219; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    MakeSpriteExtern(562, 1);
    SET_SPRITE_POSITION(sprite=562, x=l[0], y=l[1]);
    SET_SPRITE_QUEUE(sprite=562, queue=563, mode=0);
    script_580(l[0], l[1]);
