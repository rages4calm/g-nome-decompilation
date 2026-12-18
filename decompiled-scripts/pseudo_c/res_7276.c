/* G-NOME script resource #7276 (script ordinal 1540)
 * script-image virtual address (relative): 0x0009CB10; size 0x7C6 (1990 bytes)
 * file offset 0x000B61C5; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = g[2147];
    if (!(l[2] == -1 && g[2143] > 0)) goto L_09CB92;
L_09CB4A:
    l[1] = g[2146];
    l[0] = ARRAY_GET(g[2142], g[2143] - 1, 2);
    goto L_09CBA4;
L_09CB92:
    l[0] = g[2146];
L_09CBA4:
    if (!(g[2146] == 7050)) goto L_09CBC2;
L_09CBBA:
    RES_CMD_DF(7045);
L_09CBC2:
    g[2146] = ARRAY_GET(g[2142], g[2143], 2);
    g[2147] = ARRAY_GET(g[2142], g[2143], 3);
    if (!(g[2146] == l[0] && g[2147] == l[2])) goto L_09CC80;
L_09CC3E:
    l[4] = 0;
    if (!(l[2] == -1)) goto L_09CC7A;
L_09CC68:
    g[2146] = l[1];
L_09CC7A:
    goto L_09CC92;
L_09CC80:
    l[4] = 1;
L_09CC92:
    g[2168] = ARRAY_GET(g[2142], g[2143], 5);
    if (!(g[2168] < 0)) goto L_09CCE0;
L_09CCD2:
    SET_SPRITE_QUEUE(sprite=7394, queue=7301, mode=0);
L_09CCE0:
    if (!(l[4])) goto L_09D2AA;
L_09CCF0:
    if (!(g[2146] != l[0] && l[2] == -1)) goto L_09CD92;
L_09CD18:
    CLEAR_CALLBACKS(id=14, mode=0);
    if (!(g[2123] != 0)) goto L_09CD56;
L_09CD36:
    SPRITE_SEND_MESSAGE(g[2123], 8);
L_09CD56:
    if (!(g[2124] != 0)) goto L_09CD8C;
L_09CD6C:
    SPRITE_SEND_MESSAGE(g[2124], 8);
L_09CD8C:
    goto L_09CD92;
L_09CD92:
    if (!(l[0] != 0 && l[2] != -1)) goto L_09CDEE;
L_09CDBA:
    SET_SPRITE_QUEUE(sprite=l[0], queue=7301, mode=0);
    RES_CMD_DF(l[0]);
    if (!(l[0] == 7050)) goto L_09CDEE;
L_09CDE6:
    RES_CMD_DF(7045);
L_09CDEE:
    if (!(g[2146] == 7381 || g[2146] == 7222)) goto L_09CE40;
L_09CE16:
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    script_7263();
    goto L_09CE64;
L_09CE40:
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    script_7260();
L_09CE64:
    if (!(g[2147] == -1)) goto L_09D0D2;
L_09CE7C:
    if (!(*(uint32_t*)(&g[2126] + (g[2143])*4) == 0)) goto L_09CFAC;
L_09CE98:
    g[2121] = script_2525(g[2146], 5843);
    g[2156] = GetProperty(g[2121], 39);
    g[2158] = GetProperty(g[2121], 55);
    g[2159] = GetProperty(g[2121], 56);
    g[2160] = GetProperty(g[2121], 57);
    script_7277(g[2146], &g[2157], &g[2161]);
    g[2162] = 0;
    *(uint32_t*)(&g[2126] + g[2143]*4) = g[2121];
    nop();
    goto L_09D092;
L_09CFAC:
    g[2121] = *(uint32_t*)(&g[2126] + (g[2143])*4);
    g[2156] = GetProperty(g[2121], 39);
    g[2158] = GetProperty(g[2121], 55);
    g[2159] = GetProperty(g[2121], 56);
    g[2160] = GetProperty(g[2121], 57);
    script_7277(g[2146], &g[2157], &g[2161]);
    g[2162] = 0;
L_09D092:
    if (!(g[2121] != 0)) goto L_09D0CC;
L_09D0A8:
    script_7279(7309, 7307, g[2121]);
L_09D0CC:
    goto L_09D2AA;
L_09D0D2:
    if (!(g[2146] != 0)) goto L_09D2AA;
L_09D0E8:
    if (!(g[2146] == 7381)) goto L_09D134;
L_09D0FE:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0);
    goto L_09D21E;
L_09D134:
    if (!(g[2146] == 7030 || g[2146] == 7025 || g[2146] == 7222)) goto L_09D1A2;
L_09D16C:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0);
    goto L_09D21E;
L_09D1A2:
    if (!(g[2167] == 0)) goto L_09D1EE;
L_09D1B8:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0);
    goto L_09D21E;
L_09D1EE:
    SPRITE_SEND_MESSAGE(g[2146], 12, 104, -99, 0);
L_09D21E:
    if (!(g[2147] == 0)) goto L_09D248;
L_09D234:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=7302, mode=0);
    goto L_09D2AA;
L_09D248:
    if (!(g[2146] == 7050)) goto L_09D29C;
L_09D25E:
    SET_SPRITE_QUEUE(sprite=7045, queue=7302, mode=0);
    SPRITE_SEND_MESSAGE(g[2146], 12, -25, 28, 0);
L_09D29C:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=g[2147], mode=0);
L_09D2AA:
    if (!(g[2168] >= 0)) goto L_09D2D6;
L_09D2C0:
    script_7262();
