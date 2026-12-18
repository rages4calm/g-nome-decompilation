/* G-NOME script resource #8307 (script ordinal 1759)
 * script-image virtual address (relative): 0x000BFA82; size 0x776 (1910 bytes)
 * file offset 0x000D9137; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[13] = 0;
    SET_GAME_STATE(4);
    if (!(g[2054] >= 0)) goto L_0BFAD6;
L_0BFAC0:
    script_8311();
L_0BFAD6:
    if (!(g[2053] >= 0)) goto L_0C01F4;
L_0BFAEC:
    l[2] = ARRAY_GET(8611, g[2053], 0);
    if (!(l[2] != 0)) goto L_0BFBCE;
L_0BFB2C:
    l[0] = ARRAY_HEADER_FIELD(l[2], 0);
    if (!(g[2054] >= 0)) goto L_0BFBCE;
L_0BFB68:
    l[14] = ARRAY_GET(l[2], g[2054], 0);
    if (!(l[14] != 0)) goto L_0BFBCE;
L_0BFBA8:
    l[13] = ARRAY_HEADER_FIELD(l[14], 0);
L_0BFBCE:
    l[1] = 0;
L_0BFBE0:
    if (!(l[1] < l[0])) goto L_0BFDF2;
L_0BFBF6:
    l[3] = ARRAY_GET(l[2], l[1], 1);
    l[4] = ARRAY_GET(l[2], l[1], 2);
    l[5] = ARRAY_GET(l[2], l[1], 3);
    SPRITE_SEND_MESSAGE(l[3], 12, l[4], l[5], 0);
    SPRITE_SEND_MESSAGE(l[3], 18, 0);
    if (!(!(*(uint32_t*)(&g[2057] + (l[1])*4)))) goto L_0BFD08;
L_0BFCDE:
    SEQUENCE_STEP(seq=8545, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2057] + l[1]*4) = l[3];
L_0BFD08:
    l[6] = ARRAY_GET(l[2], l[1], 4);
    GET_SPRITE_BOUNDS(l[3], dest=[l[8], l[9], l[10], l[11]]);
    if (!(l[6] != 0)) goto L_0BFD86;
L_0BFD60:
    CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0BFD86:
    l[6] = ARRAY_GET(l[2], l[1], 5);
    CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8324, 0);
    (*(uint32_t*)(&l[1]))++;
    goto L_0BFBE0;
L_0BFDF2:
    if (!(l[1] < 4)) goto L_0BFECA;
L_0BFE08:
    if (!(*(uint32_t*)(&g[2057] + (l[1])*4))) goto L_0BFEB6;
L_0BFE1E:
    l[12] = *(uint32_t*)(&g[2057] + (l[1])*4);
    GET_SPRITE_BOUNDS(l[12], dest=[l[8], l[9], l[10], l[11]]);
    CALL_A5F0(0, 0, 0, array=[l[8], l[9], l[10], l[11]]);
    *(uint32_t*)(&g[2065] + l[1]*4) = l[12];
    SEQUENCE_STEP(seq=8546, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2057] + l[1]*4) = 0;
L_0BFEB6:
    (*(uint32_t*)(&l[1]))++;
    goto L_0BFDF2;
L_0BFECA:
    l[1] = 0;
L_0BFEDC:
    if (!(l[1] < l[13])) goto L_0C00EE;
L_0BFEF2:
    l[15] = ARRAY_GET(l[14], l[1], 1);
    l[4] = ARRAY_GET(l[14], l[1], 2);
    l[5] = ARRAY_GET(l[14], l[1], 3);
    SPRITE_SEND_MESSAGE(l[15], 12, l[4], l[5], 0);
    SPRITE_SEND_MESSAGE(l[15], 18, 0);
    if (!(!(*(uint32_t*)(&g[2061] + (l[1])*4)))) goto L_0C0004;
L_0BFFDA:
    SEQUENCE_STEP(seq=8575, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[1]*4) = l[15];
L_0C0004:
    GET_SPRITE_BOUNDS(l[15], dest=[l[8], l[9], l[10], l[11]]);
    l[6] = ARRAY_GET(l[14], l[1], 4);
    if (!(l[6] != 0)) goto L_0C0082;
L_0C005C:
    CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0C0082:
    l[6] = ARRAY_GET(l[14], l[1], 5);
    CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8331, 0);
    (*(uint32_t*)(&l[1]))++;
    goto L_0BFEDC;
L_0C00EE:
    if (!(l[1] < 4)) goto L_0C01F4;
L_0C0104:
    if (!(*(uint32_t*)(&g[2061] + (l[1])*4))) goto L_0C01E0;
L_0C011A:
    l[12] = *(uint32_t*)(&g[2061] + (l[1])*4);
    GET_SPRITE_BOUNDS(l[12], dest=[l[8], l[9], l[10], l[11]]);
    CALL_A5F0(0, 0, 0, array=[l[8], l[9], l[10], l[11]]);
    CALL_B9D8(array=[l[8], l[9], l[10], l[11]], 0, 0, 0, 0);
    *(uint32_t*)(&g[2069] + l[1]*4) = l[12];
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[1]*4) = 0;
L_0C01E0:
    (*(uint32_t*)(&l[1]))++;
    goto L_0C00EE;
L_0C01F4:
    SET_GAME_STATE(2);
