/* G-NOME script resource #7298 (script ordinal 1562)
 * script-image virtual address (relative): 0x0009DD8E; size 0x6DC (1756 bytes)
 * file offset 0x000B7443; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2149] != 0)) goto L_09DDD0;
L_09DDA4:
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09DDD0:
    l[1] = ARRAY_GET(g[2142], l[0], 1);
    if (!(l[1] != 0)) goto L_09DEA6;
L_09DE10:
    g[2149] = l[1];
    if (!(!(g[2116]))) goto L_09DEA6;
L_09DE34:
    DSPlayWave(l[1], 10000, 0, 0, 7296, 2000, 1);
    if (!(g[2152] != 3)) goto L_09DEA6;
L_09DE82:
    CONFIG_SET(32, 7295);
    CONFIG_SET(13, 7295);
L_09DEA6:
    if (!(g[2147] == -1)) goto L_09DF06;
L_09DEBE:
    CLEAR_CALLBACKS(id=14, mode=0);
    SPRITE_SEND_MESSAGE(g[2123], 8);
    SPRITE_SEND_MESSAGE(g[2124], 8);
L_09DF06:
    if (!(g[2146] != 0)) goto L_09DF38;
L_09DF1C:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
L_09DF38:
    g[2146] = ARRAY_GET(g[2142], l[0], 2);
    g[2147] = ARRAY_GET(g[2142], l[0], 3);
    g[2168] = ARRAY_GET(g[2142], l[0], 5);
    if (!(g[2168] < 0)) goto L_09DFDA;
L_09DFCC:
    SET_SPRITE_QUEUE(sprite=7394, queue=7301, mode=0);
L_09DFDA:
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    if (!(g[2146] == 7381)) goto L_09E028;
L_09DFFE:
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    script_7263();
    goto L_09E04C;
L_09E028:
    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    script_7260();
L_09E04C:
    if (!(g[2147] == -1)) goto L_09E2BA;
L_09E064:
    if (!(*(uint32_t*)(&g[2126] + (l[0])*4) == 0)) goto L_09E194;
L_09E080:
    g[2121] = script_2525(g[2146], 5843);
    g[2156] = GetProperty(g[2121], 39);
    g[2158] = GetProperty(g[2121], 55);
    g[2159] = GetProperty(g[2121], 56);
    g[2160] = GetProperty(g[2121], 57);
    script_7277(g[2146], &g[2157], &g[2161]);
    g[2162] = 0;
    *(uint32_t*)(&g[2126] + l[0]*4) = g[2121];
    nop();
    goto L_09E27A;
L_09E194:
    g[2121] = *(uint32_t*)(&g[2126] + (l[0])*4);
    g[2156] = GetProperty(g[2121], 39);
    g[2158] = GetProperty(g[2121], 55);
    g[2159] = GetProperty(g[2121], 56);
    g[2160] = GetProperty(g[2121], 57);
    script_7277(g[2146], &g[2157], &g[2161]);
    g[2162] = 0;
L_09E27A:
    if (!(g[2121] != 0)) goto L_09E2B4;
L_09E290:
    script_7279(7309, 7307, g[2121]);
L_09E2B4:
    goto L_09E43E;
L_09E2BA:
    if (!(g[2146] != 0)) goto L_09E43E;
L_09E2D0:
    if (!(g[2146] == 7381)) goto L_09E31C;
L_09E2E6:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0);
    goto L_09E406;
L_09E31C:
    if (!(g[2146] == 7030 || g[2146] == 7025 || g[2146] == 7222)) goto L_09E38A;
L_09E354:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0);
    goto L_09E406;
L_09E38A:
    if (!(g[2167] == 0)) goto L_09E3D6;
L_09E3A0:
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0);
    goto L_09E406;
L_09E3D6:
    SPRITE_SEND_MESSAGE(g[2146], 12, 104, -99, 0);
L_09E406:
    if (!(g[2147] != 0)) goto L_09E430;
L_09E41C:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=g[2147], mode=0);
    goto L_09E43E;
L_09E430:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=7302, mode=0);
L_09E43E:
    if (!(g[2168] >= 0)) goto L_09E46A;
L_09E454:
    script_7262();
