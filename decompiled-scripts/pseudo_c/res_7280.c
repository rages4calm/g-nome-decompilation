/* G-NOME script resource #7280 (script ordinal 1544)
 * script-image virtual address (relative): 0x0009D894; size 0x184 (388 bytes)
 * file offset 0x000B6F49; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RenderToBitmap(g[2156], g[2157], g[2162], 0, g[2158], g[2159], g[2160], g[2146], g[2120]);
    SPRITE_SEND_MESSAGE(g[2146], 7, 0, 1);
    SPRITE_SEND_MESSAGE(g[2146], 8);
    SPRITE_SEND_MESSAGE(g[2146], 18, 0);
    g[2120] = &g[2120] + 200;
    if (!(g[2120] > 18000)) goto L_09D98E;
L_09D96E:
    g[2120] = -18000 + g[2120] - 18000;
L_09D98E:
    g[2122] = !(g[2122]);
    if (!(g[2122])) goto L_09D9CA;
L_09D9B2:
    g[2146] = g[2123];
    goto L_09D9DC;
L_09D9CA:
    g[2146] = g[2124];
L_09D9DC:
    if (!(g[2162] < g[2161])) goto L_09DA06;
L_09D9F2:
    (*(uint32_t*)(&g[2162]))++;
    goto L_09DA18;
L_09DA06:
    g[2162] = 0;
