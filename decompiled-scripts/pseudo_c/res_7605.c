/* G-NOME script resource #7605 (script ordinal 1618)
 * script-image virtual address (relative): 0x000A68C4; size 0x3F4 (1012 bytes)
 * file offset 0x000BFF79; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 72;
    l[2] = -110;
    g[2195] = 0;
    g[2196] = 0;
    if (!(g[2180] == 2 || g[2180] == 1)) goto L_0A6950;
L_0A6948:
    nop();
    goto L_0A6982;
L_0A6950:
    SET_GAME_STATE(3);
    g[2196] = DPEnumSessions(18, 1000, 7606);
    SET_GAME_STATE(2);
L_0A6982:
    if (!(g[2196] < 0)) goto L_0A69AA;
L_0A6998:
    g[2196] = 0;
L_0A69AA:
    g[2191] = 0;
L_0A69BC:
    if (!(l[0] < 8)) goto L_0A6BCE;
L_0A69D2:
    SPRITE_SEND_MESSAGE(7625, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(7625, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(7710, l[1], l[0], 0);
    ARRAY_SET(7710, l[2], l[0], 1);
    ARRAY_SET(7710, l[3], l[0], 2);
    ARRAY_SET(7710, l[4], l[0], 3);
    ARRAY_SET(7710, l[5], l[0], 4);
    ARRAY_SET(7710, l[6], l[0], 5);
    ARRAY_SET(7710, 0, l[0], 6);
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 7609, 0, 7610, 0);
    CALL_A5F0(0, 7611, 0, array=[l[3], l[4], l[5], l[6]]);
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 21;
    goto L_0A69BC;
L_0A6BCE:
    if (!(g[2196] > 8)) goto L_0A6CB8;
L_0A6BE4:
    CALL_A5F0(7629, 7613, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7631, 7614, 0, array=[0, 0, 0, 0]);
    l[3] = 160 - 8;
    l[4] = -112 - 8;
    l[5] = 160 + 8;
    l[6] = 36 + 8;
    CALL_A5F0(0, 7615, 0, array=[l[3], l[4], l[5], l[6]]);
