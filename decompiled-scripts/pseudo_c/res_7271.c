/* G-NOME script resource #7271 (script ordinal 1535)
 * script-image virtual address (relative): 0x0009C342; size 0x454 (1108 bytes)
 * file offset 0x000B59F7; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2146] = 0;
    g[2120] = 0;
    g[2121] = 0;
    g[2122] = 0;
    g[2123] = 0;
    g[2124] = 0;
    g[2149] = 0;
    g[2147] = 0;
    g[2141] = g[2119];
    if (!(g[2152] != 3)) goto L_09C410;
L_09C3FA:
    script_7281();
L_09C410:
    g[2142] = ARRAY_GET(6984, g[2141], 1);
    g[2144] = ARRAY_HEADER_FIELD(g[2142], 0);
    g[2163] = ARRAY_GET(6984, g[2141], 5);
    if (!(g[2163] != g[2164])) goto L_09C4D0;
L_09C4A0:
    script_23(g[2163]);
    script_21();
L_09C4D0:
    g[2164] = g[2163];
    script_7259();
    if (!(g[2125] != 0)) goto L_09C528;
L_09C50E:
    RES_CMD_DF(g[2125]);
    g[2125] = 0;
L_09C528:
    g[2125] = ARRAY_GET(6984, g[2141], 2);
    if (!(g[2125] != 0)) goto L_09C578;
L_09C568:
    SET_GAME_STATE(3);
    RES_CMD_75(g[2125]);
    SET_GAME_STATE(2);
L_09C578:
    g[2143] = 0;
    g[2145] = 20;
    g[2146] = 0;
    g[2148] = 0;
    SEQUENCE_STEP(seq=7255, callback=0, index_var=g[2141], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7306, value=0, fmt=dynstr(14), formatted=0);
    SPRITE_SEND_MESSAGE(7305, 18, 0);
    l[0] = 0;
L_09C61A:
    if (!(l[0] < 15)) goto L_09C65C;
L_09C630:
    *(uint32_t*)(&g[2126] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_09C61A;
L_09C65C:
    l[0] = 0;
L_09C66E:
    if (!(l[0] < g[2144])) goto L_09C700;
L_09C684:
    l[1] = ARRAY_GET(g[2142], g[2143], 4);
    if (!(l[1] >= 0)) goto L_09C6DE;
L_09C6C4:
    script_7278(l[1]);
L_09C6DE:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&g[2143]))++;
    goto L_09C66E;
L_09C700:
    if (!(g[2152] != 2)) goto L_09C71E;
L_09C716:
    nop();
    goto L_09C720;
L_09C71E:
    nop();
L_09C720:
    if (!(g[2152] == 3)) goto L_09C748;
    script_7260();
L_09C748:
    SET_GAME_STATE(2);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    SPRITE_SEND_MESSAGE(7329, 18, 0);
