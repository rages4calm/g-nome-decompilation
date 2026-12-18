/* G-NOME script resource #7270 (script ordinal 1534)
 * script-image virtual address (relative): 0x0009BF7A; size 0x3C8 (968 bytes)
 * file offset 0x000B562F; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    CLEAR_CALLBACKS(id=12, mode=0);
    SPRITE_SEND_MESSAGE(8503, 8);
    if (!(g[2146] != 0)) goto L_09BFEC;
L_09BFC0:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
    if (!(g[2146] == 7050)) goto L_09BFEC;
L_09BFE4:
    RES_CMD_DF(7045);
L_09BFEC:
    CALL_A5F0(8503, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(8503, dest=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    if (!(g[2149] != 0)) goto L_09C09A;
L_09C06E:
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09C09A:
    l[0] = 0;
L_09C0AC:
    if (!(l[0] < 15)) goto L_09C136;
L_09C0C2:
    l[4] = *(uint32_t*)(&g[2126] + (l[0])*4);
    if (!(l[4] != 0)) goto L_09C122;
L_09C0F0:
    script_2526(l[4]);
    *(uint32_t*)(&g[2126] + l[0]*4) = 0;
L_09C122:
    (*(uint32_t*)(&l[0]))++;
    goto L_09C0AC;
L_09C136:
    if (!(!(g[2169]))) goto L_09C15E;
L_09C148:
    FreeAllTextures();
L_09C15E:
    l[0] = 0;
L_09C170:
    if (!(l[0] < 10)) goto L_09C268;
L_09C186:
    l[1] = ARRAY_GET(7371, l[0], 0);
    l[2] = ARRAY_GET(7371, l[0], 1);
    l[3] = ARRAY_GET(7371, l[0], 2);
    l[4] = ARRAY_GET(7371, l[0], 3);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    (*(uint32_t*)(&l[0]))++;
    goto L_09C170;
L_09C268:
    if (!(g[2125] != 0)) goto L_09C298;
L_09C27E:
    RES_CMD_DF(g[2125]);
    g[2125] = 0;
L_09C298:
    RES_CMD_DF(7370);
    g[2146] = 0;
    g[2120] = 0;
    g[2121] = 0;
    g[2122] = 0;
    g[2123] = 0;
    g[2124] = 0;
    g[2149] = 0;
    g[2147] = 0;
    g[2152] = 0;
