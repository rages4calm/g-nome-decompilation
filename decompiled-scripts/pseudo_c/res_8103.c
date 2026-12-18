/* G-NOME script resource #8103 (script ordinal 1728)
 * script-image virtual address (relative): 0x000B9D0C; size 0x396 (918 bytes)
 * file offset 0x000D33C1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2410] = ARRAY_GET(g[2398], g[2411], 0);
    if (!(g[2396] != 0)) goto L_0B9D66;
L_0B9D4C:
    script_2526(g[2396]);
L_0B9D66:
    g[2396] = script_2525(g[2410], g[2397]);
    if (!(g[2396] != 0)) goto L_0BA0A2;
L_0B9DA2:
    l[1] = ARRAY_GET(g[2398], g[2411], 1);
    l[0] = ARRAY_GET(g[2398], g[2411], 2);
    g[2413] = ARRAY_GET(g[2398], g[2411], 3);
    g[2414] = 1;
    g[2415] = 0;
    g[2416] = 0;
    if (!(l[1] > 0 && !(g[2116]))) goto L_0B9EB0;
L_0B9E78:
    DSPlayWave(l[1], 10000, 0, 0, 2218, 2000, 1);
L_0B9EB0:
    if (!(g[2412] != 0)) goto L_0B9EF2;
L_0B9EC6:
    DSUnloadWave(g[2412]);
    g[2412] = 0;
L_0B9EF2:
    g[2412] = l[1];
    g[2402] = GetProperty(g[2396], 39);
    if (!(l[0] == 0)) goto L_0B9F6C;
L_0B9F40:
    g[2403] = GetProperty(g[2396], 99);
    goto L_0B9F7E;
L_0B9F6C:
    g[2403] = l[0];
L_0B9F7E:
    g[2404] = GetProperty(g[2396], 55);
    g[2405] = GetProperty(g[2396], 56);
    if (!(g[2410] == 123 || g[2410] == 112)) goto L_0BA00C;
L_0B9FF2:
    g[2405] = &g[2405] + 100;
    goto L_0BA066;
L_0BA00C:
    if (!(g[2410] == 144)) goto L_0BA03C;
L_0BA022:
    g[2405] = &g[2405] + 200;
    goto L_0BA066;
L_0BA03C:
    if (!(g[2410] == 118)) goto L_0BA066;
L_0BA052:
    g[2405] = &g[2405] + 400;
L_0BA066:
    g[2406] = GetProperty(g[2396], 57);
    script_8099();
