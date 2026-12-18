/* G-NOME script resource #8231 (script ordinal 1748)
 * script-image virtual address (relative): 0x000BD61C; size 0x2A6 (678 bytes)
 * file offset 0x000D6CD1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    CALL_A5F0(8248, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(8250, 0, 0, array=[0, 0, 0, 0]);
    l[1] = 130 - 8;
    l[2] = -98 - 8;
    l[3] = 130 + 8;
    l[4] = 48 + 8;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
L_0BD702:
    if (!(l[0] < 8 && l[0] <= g[2428])) goto L_0BD89A;
L_0BD72A:
    l[1] = ARRAY_GET(8260, l[0], 2);
    l[2] = ARRAY_GET(8260, l[0], 3);
    l[3] = ARRAY_GET(8260, l[0], 4);
    l[4] = ARRAY_GET(8260, l[0], 5);
    l[5] = ARRAY_GET(8260, l[0], 6);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    if (!(l[5] != 0)) goto L_0BD886;
L_0BD866:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_0BD886:
    (*(uint32_t*)(&l[0]))++;
    goto L_0BD702;
L_0BD89A:
    SPRITE_SEND_MESSAGE(8242, 8);
    RES_CMD_DF(8257);
