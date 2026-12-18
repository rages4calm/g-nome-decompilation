/* G-NOME script resource #8309 (script ordinal 1761)
 * script-image virtual address (relative): 0x000C055A; size 0x8E (142 bytes)
 * file offset 0x000D9C0F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    GET_SPRITE_BOUNDS(l[0], dest=[l[1], l[2], l[3], l[4]]);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    SPRITE_SEND_MESSAGE(l[0], 8);
