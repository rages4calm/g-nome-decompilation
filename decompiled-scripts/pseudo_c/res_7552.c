/* G-NOME script resource #7552 (script ordinal 1604)
 * script-image virtual address (relative): 0x000A45AE; size 0x5E0 (1504 bytes)
 * file offset 0x000BDC63; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    l[0] = 0;
    l[1] = -89;
    l[2] = -165;
    l[0] = 0;
    SPRITE_SEND_MESSAGE(7570, 8);
    g[2185] = -1;
L_0A4630:
    if (!(l[0] < 8)) goto L_0A4780;
L_0A4646:
    l[3] = ARRAY_GET(7581, l[0], 2);
    l[4] = ARRAY_GET(7581, l[0], 3);
    l[5] = ARRAY_GET(7581, l[0], 4);
    l[6] = ARRAY_GET(7581, l[0], 5);
    l[7] = ARRAY_GET(7581, l[0], 6);
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[3], l[4], l[5], l[6]]);
    (*(uint32_t*)(&l[0]))++;
    goto L_0A4630;
L_0A4780:
    g[2182] = 0;
    g[2189] = ARRAY_HEADER_FIELD(g[2187], 0);
    l[0] = 0;
L_0A47CA:
    if (!(l[0] < 8)) goto L_0A4A30;
L_0A47E0:
    SPRITE_SEND_MESSAGE(7566, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(7566, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(7581, l[1], l[0], 0);
    ARRAY_SET(7581, l[2], l[0], 1);
    ARRAY_SET(7581, l[3], l[0], 2);
    ARRAY_SET(7581, l[4], l[0], 3);
    ARRAY_SET(7581, l[5], l[0], 4);
    ARRAY_SET(7581, l[6], l[0], 5);
    ARRAY_SET(7581, 0, l[0], 6);
    if (!(l[0] < g[2189] && !(g[2190]))) goto L_0A49C2;
L_0A496E:
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 7554, 0, 7555, 0);
    CALL_A5F0(0, 7556, 0, array=[l[3], l[4], l[5], l[6]]);
L_0A49C2:
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 20;
    SEQUENCE_STEP(seq=7579, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2183], 8);
    goto L_0A47CA;
L_0A4A30:
    l[0] = 0;
L_0A4A42:
    if (!(l[0] < g[2189])) goto L_0A4AA2;
L_0A4A58:
    SEQUENCE_STEP(seq=g[2186], callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SEQUENCE_STEP(seq=7580, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2184], value=0, fmt=dynstr(16), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0A4A42;
L_0A4AA2:
    if (!(g[2189] > 8)) goto L_0A4B8E;
L_0A4AB8:
    CALL_A5F0(7572, 7558, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7574, 7559, 0, array=[0, 0, 0, 0]);
    l[3] = 9 - 8;
    l[4] = -169 - 8;
    l[5] = 9 + 8;
    l[6] = -21 + 8;
    CALL_A5F0(0, 7560, 0, array=[l[3], l[4], l[5], l[6]]);
