/* G-NOME script resource #7263 (script ordinal 1527)
 * script-image virtual address (relative): 0x0009B8F4; size 0x106 (262 bytes)
 * file offset 0x000B4FA9; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2167])) goto L_09B9FA;
L_09B904:
    CLEAR_CALLBACKS(id=12, mode=0);
    SPRITE_SEND_MESSAGE(7299, 8);
    SPRITE_SEND_MESSAGE(7384, 8);
    SPRITE_SEND_MESSAGE(7386, 8);
    SPRITE_SEND_MESSAGE(7388, 8);
    SPRITE_SEND_MESSAGE(7390, 8);
    SPRITE_SEND_MESSAGE(7392, 8);
    SPRITE_SEND_MESSAGE(g[2165], 8);
    SET_SPRITE_QUEUE(sprite=7394, queue=7403, mode=0);
