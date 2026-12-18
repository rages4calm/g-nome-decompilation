/* G-NOME script resource #7278 (script ordinal 1542)
 * script-image virtual address (relative): 0x0009D470; size 0x330 (816 bytes)
 * file offset 0x000B6B25; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SEQUENCE_STEP(seq=7254, callback=7453, index_var=l[0], call_on_wrap=1, increment=0);
    SEQUENCE_STEP(seq=7367, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2150], 12, 0, 0, 0);
    SEQUENCE_STEP(seq=7368, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2151], value=0, fmt=dynstr(14), formatted=0);
    GET_SPRITE_BOUNDS(g[2150], dest=[l[4], l[5], l[6], l[7]]);
    l[8] = (l[6] - l[4]) / 2;
    SPRITE_SEND_MESSAGE(g[2150], 12, -160 + l[8], g[2145], 0);
    SPRITE_SEND_MESSAGE(g[2150], 18, 0);
    l[1] = ARRAY_GET(g[2142], g[2143], 0);
    SEQUENCE_STEP(seq=7369, callback=0, index_var=g[2148], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2150], 12, -160 - 10, g[2145], 0);
    SPRITE_SEND_MESSAGE(g[2150], 18, l[1]);
    GET_SPRITE_BOUNDS(g[2150], dest=[l[4], l[5], l[6], l[7]]);
    l[6] = &l[6] + 350;
    l[5] = &l[5] - 3;
    l[7] = &l[7] + 3;
    l[3] = ARRAY_GET(7371, g[2143], 4);
    CALL_A5F0(0, l[3], 0, array=[l[4], l[5], l[6], l[7]]);
    CALL_A5F0(0, 0, 0, array=[l[4], l[5], l[6], l[7]]);
    ARRAY_SET(7371, l[4], g[2143], 0);
    ARRAY_SET(7371, l[5], g[2143], 1);
    ARRAY_SET(7371, l[6], g[2143], 2);
    ARRAY_SET(7371, l[7], g[2143], 3);
    g[2145] = &g[2145] + 16;
    (*(uint32_t*)(&g[2148]))++;
