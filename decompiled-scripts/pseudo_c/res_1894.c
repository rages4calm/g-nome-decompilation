/* G-NOME script resource #1894 (script ordinal 406)
 * script-image virtual address (relative): 0x00021418; size 0xDE (222 bytes)
 * file offset 0x0003AACD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(SPRITE_IS_VISIBLE(1920)))) goto L_0214F6;
L_021438:
    SPRITE_SEND_MESSAGE(1920, 12, 238, 180, 0);
    SPRITE_SEND_MESSAGE(1920, 18, 0);
    CALL_A5F0(1920, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(1920, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 1903, 0, 1905, 0);
