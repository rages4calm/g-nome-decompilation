/* G-NOME script resource #8200 (script ordinal 1740)
 * script-image virtual address (relative): 0x000BC690; size 0x3AE (942 bytes)
 * file offset 0x000D5D45; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(8206, 18, 0);
    g[2398] = ARRAY_GET(8115, g[2408], g[2409]);
    if (!(g[2398] != 0)) goto L_0BCA3E;
L_0BC6F4:
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    if (!(g[2411] >= l[0])) goto L_0BC742;
L_0BC730:
    g[2411] = 0;
L_0BC742:
    script_8203();
    g[2410] = ARRAY_GET(g[2398], g[2411], 0);
    if (!(g[2408] == 3)) goto L_0BC7B0;
L_0BC798:
    g[2397] = 5937;
    goto L_0BC7C2;
L_0BC7B0:
    g[2397] = 5843;
L_0BC7C2:
    g[2396] = script_2525(g[2410], g[2397]);
    if (!(g[2396] != 0)) goto L_0BCA3E;
L_0BC7FE:
    l[6] = ARRAY_GET(g[2398], g[2411], 1);
    l[5] = ARRAY_GET(g[2398], g[2411], 2);
    g[2413] = ARRAY_GET(g[2398], g[2411], 3);
    g[2416] = 0;
    if (!(l[6] > 0 && !(g[2116]))) goto L_0BC8E8;
L_0BC8B0:
    DSPlayWave(l[6], 10000, 0, 0, 2218, 2000, 1);
L_0BC8E8:
    if (!(g[2412] != 0)) goto L_0BC92A;
L_0BC8FE:
    DSUnloadWave(g[2412]);
    g[2412] = 0;
L_0BC92A:
    g[2412] = l[6];
    g[2402] = GetProperty(g[2396], 39);
    if (!(l[5] == 0)) goto L_0BC9A4;
L_0BC978:
    g[2403] = GetProperty(g[2396], 99);
    goto L_0BC9B6;
L_0BC9A4:
    g[2403] = l[5];
L_0BC9B6:
    g[2404] = GetProperty(g[2396], 55);
    g[2405] = GetProperty(g[2396], 56);
    g[2406] = GetProperty(g[2396], 57);
    script_8204();
