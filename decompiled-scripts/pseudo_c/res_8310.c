/* G-NOME script resource #8310 (script ordinal 1762)
 * script-image virtual address (relative): 0x000C05E8; size 0x3DA (986 bytes)
 * file offset 0x000D9C9D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[13] = 0;
    if (!(g[2053] >= 0)) goto L_0C09C2;
L_0C0622:
    l[2] = ARRAY_GET(8611, g[2053], 0);
    if (!(l[2] != 0)) goto L_0C0704;
L_0C0662:
    l[0] = ARRAY_HEADER_FIELD(l[2], 0);
    if (!(g[2054] >= 0)) goto L_0C0704;
L_0C069E:
    l[14] = ARRAY_GET(l[2], g[2054], 0);
    if (!(l[14] != 0)) goto L_0C0704;
L_0C06DE:
    l[13] = ARRAY_HEADER_FIELD(l[14], 0);
L_0C0704:
    l[1] = 0;
L_0C0716:
    if (!(l[1] < l[13])) goto L_0C0928;
L_0C072C:
    l[15] = ARRAY_GET(l[14], l[1], 1);
    l[4] = ARRAY_GET(l[14], l[1], 2);
    l[5] = ARRAY_GET(l[14], l[1], 3);
    SPRITE_SEND_MESSAGE(l[15], 12, l[4], l[5], 0);
    SPRITE_SEND_MESSAGE(l[15], 18, 0);
    if (!(!(*(uint32_t*)(&g[2061] + (l[1])*4)))) goto L_0C083E;
L_0C0814:
    SEQUENCE_STEP(seq=8575, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[1]*4) = l[15];
L_0C083E:
    GET_SPRITE_BOUNDS(l[15], dest=[l[8], l[9], l[10], l[11]]);
    l[6] = ARRAY_GET(l[14], l[1], 4);
    if (!(l[6] != 0)) goto L_0C08BC;
L_0C0896:
    CALL_A5F0(0, l[6], 0, array=[l[8], l[9], l[10], l[11]]);
L_0C08BC:
    l[6] = ARRAY_GET(l[14], l[1], 5);
    CALL_B9D8(array=[l[8], l[9], l[10], l[11]], l[6], 0, 8331, 0);
    (*(uint32_t*)(&l[1]))++;
    goto L_0C0716;
L_0C0928:
    if (!(l[1] < 4)) goto L_0C09C2;
L_0C093E:
    if (!(*(uint32_t*)(&g[2061] + (l[1])*4))) goto L_0C09AE;
L_0C0954:
    l[12] = *(uint32_t*)(&g[2061] + (l[1])*4);
    *(uint32_t*)(&g[2069] + l[1]*4) = l[12];
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[1]*4) = 0;
L_0C09AE:
    (*(uint32_t*)(&l[1]))++;
    goto L_0C0928;
