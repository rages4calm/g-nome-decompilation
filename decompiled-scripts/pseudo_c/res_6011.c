/* G-NOME script resource #6011 (script ordinal 1413)
 * script-image virtual address (relative): 0x0007EF72; size 0x118 (280 bytes)
 * file offset 0x00098627; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_HEADER_FIELD(8611, 0);
    l[1] = 0;
L_07EFAA:
    if (!(l[1] < l[0])) goto L_07F08A;
L_07EFC0:
    l[2] = ARRAY_GET(8611, l[1], 1);
    GET_SPRITE_BOUNDS(l[2], dest=[l[7], l[8], l[9], l[10]]);
    CALL_A5F0(0, 0, 0, array=[l[7], l[8], l[9], l[10]]);
    CALL_B9D8(array=[l[7], l[8], l[9], l[10]], 0, 0, 0, 0);
    SPRITE_SEND_MESSAGE(l[2], 8);
    (*(uint32_t*)(&l[1]))++;
    goto L_07EFAA;
