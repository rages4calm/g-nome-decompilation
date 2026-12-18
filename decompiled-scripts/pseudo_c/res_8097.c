/* G-NOME script resource #8097 (script ordinal 1722)
 * script-image virtual address (relative): 0x000B91FC; size 0x452 (1106 bytes)
 * file offset 0x000D28B1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_6012(50, 120, 8100);
    script_6018(-50, 120, 8101);
    g[2398] = ARRAY_GET(8115, g[2408], g[2409]);
    if (!(g[2398] != 0)) goto L_0B964E;
L_0B9286:
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    if (!(g[2411] >= l[0])) goto L_0B92D4;
L_0B92C2:
    g[2411] = 0;
L_0B92D4:
    script_8105();
    g[2410] = ARRAY_GET(g[2398], g[2411], 0);
    if (!(g[2408] == 3)) goto L_0B9342;
L_0B932A:
    g[2397] = 5937;
    goto L_0B9354;
L_0B9342:
    g[2397] = 5843;
L_0B9354:
    g[2396] = script_2525(g[2410], g[2397]);
    if (!(g[2396] != 0)) goto L_0B964E;
L_0B9390:
    l[7] = ARRAY_GET(g[2398], g[2411], 1);
    l[5] = ARRAY_GET(g[2398], g[2411], 2);
    g[2413] = ARRAY_GET(g[2398], g[2411], 3);
    g[2414] = 1;
    g[2415] = 0;
    g[2416] = 0;
    if (!(l[7] > 0 && !(g[2116]))) goto L_0B949E;
L_0B9466:
    DSPlayWave(l[7], 10000, 0, 0, 2218, 2000, 1);
L_0B949E:
    if (!(g[2412] != 0)) goto L_0B94E0;
L_0B94B4:
    DSUnloadWave(g[2412]);
    g[2412] = 0;
L_0B94E0:
    g[2412] = l[7];
    g[2402] = GetProperty(g[2396], 39);
    if (!(l[5] == 0)) goto L_0B955A;
L_0B952E:
    g[2403] = GetProperty(g[2396], 99);
    goto L_0B956C;
L_0B955A:
    g[2403] = l[5];
L_0B956C:
    g[2404] = GetProperty(g[2396], 55);
    g[2405] = GetProperty(g[2396], 56);
    if (!(g[2410] == 123)) goto L_0B95E8;
L_0B95CE:
    g[2405] = &g[2405] + 100;
    goto L_0B9612;
L_0B95E8:
    if (!(g[2410] == 118)) goto L_0B9612;
L_0B95FE:
    g[2405] = &g[2405] + 400;
L_0B9612:
    g[2406] = GetProperty(g[2396], 57);
    script_8098();
