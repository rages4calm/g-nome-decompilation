/* G-NOME script resource #7717 (script ordinal 1642)
 * script-image virtual address (relative): 0x000AA8E8; size 0x274 (628 bytes)
 * file offset 0x000C3F9D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = -125;
    l[6] = -193;
    l[0] = 0;
L_0AA922:
    if (!(l[0] < 8)) goto L_0AAB5C;
L_0AA938:
    SPRITE_SEND_MESSAGE(7769, 12, l[5], l[6], 0);
    GET_SPRITE_BOUNDS(7769, dest=[l[1], l[2], l[3], l[4]]);
    ARRAY_SET(7928, l[5], l[0], 0);
    ARRAY_SET(7928, l[6], l[0], 1);
    ARRAY_SET(7928, l[1], l[0], 2);
    ARRAY_SET(7928, l[2], l[0], 3);
    ARRAY_SET(7928, l[3], l[0], 4);
    ARRAY_SET(7928, l[4], l[0], 5);
    ARRAY_SET(7928, 0, l[0], 6);
    if (!(g[2430] == 1 && l[0] > 0)) goto L_0AAB20;
L_0AAACC:
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 7733, 0, 7734, 0);
    CALL_A5F0(0, 7735, 0, array=[l[1], l[2], l[3], l[4]]);
L_0AAB20:
    (*(uint32_t*)(&l[0]))++;
    l[5] = &l[5] + 0;
    l[6] = &l[6] + 21;
    goto L_0AA922;
