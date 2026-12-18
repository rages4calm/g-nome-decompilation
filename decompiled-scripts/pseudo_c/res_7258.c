/* G-NOME script resource #7258 (script ordinal 1522)
 * script-image virtual address (relative): 0x0009AA24; size 0x2DA (730 bytes)
 * file offset 0x000B40D9; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2163] = ARRAY_GET(6984, g[2141], 5);
    if (!(g[2163] != g[2164])) goto L_09AA94;
L_09AA64:
    script_23(g[2163]);
    script_21();
L_09AA94:
    g[2164] = g[2163];
    g[2142] = ARRAY_GET(6984, g[2141], 1);
    script_7259();
    g[2144] = ARRAY_HEADER_FIELD(g[2142], 0);
    if (!(g[2125] != 0)) goto L_09AB3C;
L_09AB22:
    RES_CMD_DF(g[2125]);
    g[2125] = 0;
L_09AB3C:
    g[2125] = ARRAY_GET(6984, g[2141], 2);
    if (!(g[2125] != 0)) goto L_09AB8C;
L_09AB7C:
    SET_GAME_STATE(3);
    RES_CMD_75(g[2125]);
    SET_GAME_STATE(2);
L_09AB8C:
    g[2143] = 0;
    g[2145] = 20;
    g[2146] = 0;
    g[2147] = 0;
    SET_GAME_STATE(4);
    l[0] = 0;
L_09ABEA:
    if (!(l[0] < 15)) goto L_09AC2C;
L_09AC00:
    *(uint32_t*)(&g[2126] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_09ABEA;
L_09AC2C:
    CONFIG_SET(32, 7257);
    CONFIG_SET(13, 7257);
    CONFIG_SET(32, 7257);
    if (!(g[2141] > 0)) goto L_09ACC0;
L_09AC78:
    SEQUENCE_STEP(seq=7255, callback=0, index_var=g[2141], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7306, value=0, fmt=dynstr(14), formatted=0);
    SPRITE_SEND_MESSAGE(7305, 18, 0);
L_09ACC0:
    g[2148] = 0;
    g[2153] = 0;
    script_7274(0);
