/* G-NOME script resource #8232 (script ordinal 1749)
 * script-image virtual address (relative): 0x000BD8C2; size 0x3E8 (1000 bytes)
 * file offset 0x000D6F77; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    l[0] = 0;
    l[1] = 3;
    l[2] = -95;
    g[2424] = 0;
L_0BD90E:
    if (!(l[0] < 8 && l[0] <= g[2428])) goto L_0BDB48;
L_0BD936:
    SPRITE_SEND_MESSAGE(8244, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(8244, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(8260, l[1], l[0], 0);
    ARRAY_SET(8260, l[2], l[0], 1);
    ARRAY_SET(8260, l[3], l[0], 2);
    ARRAY_SET(8260, l[4], l[0], 3);
    ARRAY_SET(8260, l[5], l[0], 4);
    ARRAY_SET(8260, l[6], l[0], 5);
    ARRAY_SET(8260, 0, l[0], 6);
    if (!(l[0] < g[2428])) goto L_0BDB0C;
L_0BDAB8:
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 8234, 0, 8235, 0);
    CALL_A5F0(0, 8236, 0, array=[l[3], l[4], l[5], l[6]]);
L_0BDB0C:
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 20;
    goto L_0BD90E;
L_0BDB48:
    l[0] = 0;
L_0BDB5A:
    if (!(l[0] < g[2428])) goto L_0BDBBA;
L_0BDB70:
    SEQUENCE_STEP(seq=7255, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SEQUENCE_STEP(seq=8259, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2426], value=0, fmt=dynstr(14), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0BDB5A;
L_0BDBBA:
    if (!(g[2428] + 1 > 8)) goto L_0BDCAA;
L_0BDBD6:
    CALL_A5F0(8248, 8238, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(8250, 8239, 0, array=[0, 0, 0, 0]);
    l[3] = 130 - 8;
    l[4] = -98 - 8;
    l[5] = 130 + 8;
    l[6] = 48 + 8;
    CALL_A5F0(0, 8240, 0, array=[l[3], l[4], l[5], l[6]]);
