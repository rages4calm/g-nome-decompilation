/* G-NOME script resource #7450 (script ordinal 1578)
 * script-image virtual address (relative): 0x000A05DE; size 0x294 (660 bytes)
 * file offset 0x000B9C93; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    CALL_A5F0(7469, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7471, 0, 0, array=[0, 0, 0, 0]);
    l[1] = 130 - 8;
    l[2] = -96 - 8;
    l[3] = 130 + 8;
    l[4] = 54 + 8;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
L_0A06C4:
    if (!(l[0] < 8)) goto L_0A084A;
L_0A06DA:
    l[1] = ARRAY_GET(7538, l[0], 2);
    l[2] = ARRAY_GET(7538, l[0], 3);
    l[3] = ARRAY_GET(7538, l[0], 4);
    l[4] = ARRAY_GET(7538, l[0], 5);
    l[5] = ARRAY_GET(7538, l[0], 6);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    if (!(l[5] != 0)) goto L_0A0836;
L_0A0816:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_0A0836:
    (*(uint32_t*)(&l[0]))++;
    goto L_0A06C4;
L_0A084A:
    SPRITE_SEND_MESSAGE(7463, 8);
    RES_CMD_DF(7475);
