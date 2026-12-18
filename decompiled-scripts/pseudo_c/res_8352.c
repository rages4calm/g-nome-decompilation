/* G-NOME script resource #8352 (script ordinal 1804)
 * script-image virtual address (relative): 0x000C1E58; size 0x308 (776 bytes)
 * file offset 0x000DB50D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2053] >= 0)) goto L_0C2160;
L_0C1E6E:
    l[0] = ARRAY_GET(8611, g[2053], 0);
    l[3] = ARRAY_HEADER_FIELD(l[0], 0);
    if (!(g[2051] > 0)) goto L_0C1EEA;
L_0C1ED4:
    script_8324();
L_0C1EEA:
    l[4] = 0;
L_0C1EFC:
    if (!(l[4] < l[3])) goto L_0C1FDC;
L_0C1F12:
    l[8] = ARRAY_GET(l[0], l[4], 1);
    GET_SPRITE_BOUNDS(l[8], dest=[l[9], l[10], l[11], l[12]]);
    CALL_A5F0(0, 0, 0, array=[l[9], l[10], l[11], l[12]]);
    CALL_B9D8(array=[l[9], l[10], l[11], l[12]], 0, 0, 0, 0);
    SPRITE_SEND_MESSAGE(l[8], 8);
    (*(uint32_t*)(&l[4]))++;
    goto L_0C1EFC;
L_0C1FDC:
    if (!(g[2054] >= 0)) goto L_0C2160;
L_0C1FF2:
    l[5] = ARRAY_GET(l[0], g[2054], 0);
    l[7] = ARRAY_HEADER_FIELD(l[5], 0);
    if (!(g[2052] > 0)) goto L_0C206E;
L_0C2058:
    script_8331();
L_0C206E:
    l[4] = 0;
L_0C2080:
    if (!(l[4] < l[7])) goto L_0C2160;
L_0C2096:
    l[6] = ARRAY_GET(l[5], l[4], 1);
    GET_SPRITE_BOUNDS(l[8], dest=[l[9], l[10], l[11], l[12]]);
    CALL_A5F0(0, 0, 0, array=[l[9], l[10], l[11], l[12]]);
    CALL_B9D8(array=[l[9], l[10], l[11], l[12]], 0, 0, 0, 0);
    SPRITE_SEND_MESSAGE(l[6], 8);
    (*(uint32_t*)(&l[4]))++;
    goto L_0C2080;
