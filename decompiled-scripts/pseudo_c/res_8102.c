/* G-NOME script resource #8102 (script ordinal 1727)
 * script-image virtual address (relative): 0x000B9942; size 0x3CA (970 bytes)
 * file offset 0x000D2FF7; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2410] = ARRAY_GET(g[2398], g[2411], 0);
    if (!(g[2396] != 0)) goto L_0B999C;
L_0B9982:
    script_2526(g[2396]);
L_0B999C:
    g[2396] = script_2525(g[2410], g[2397]);
    if (!(g[2396] != 0)) goto L_0B9D0C;
L_0B99D8:
    l[1] = ARRAY_GET(g[2398], g[2411], 1);
    l[0] = ARRAY_GET(g[2398], g[2411], 2);
    g[2413] = ARRAY_GET(g[2398], g[2411], 3);
    g[2414] = 1;
    g[2415] = 0;
    g[2416] = 0;
    if (!(l[1] > 0 && !(g[2116]))) goto L_0B9AE6;
L_0B9AAE:
    DSPlayWave(l[1], 10000, 0, 0, 2218, 2000, 1);
L_0B9AE6:
    if (!(g[2412] != 0)) goto L_0B9B28;
L_0B9AFC:
    DSUnloadWave(g[2412]);
    g[2412] = 0;
L_0B9B28:
    g[2412] = l[1];
    g[2402] = GetProperty(g[2396], 39);
    if (!(l[0] == 0)) goto L_0B9BA2;
L_0B9B76:
    g[2403] = GetProperty(g[2396], 99);
    goto L_0B9BB4;
L_0B9BA2:
    g[2403] = l[0];
L_0B9BB4:
    g[2404] = GetProperty(g[2396], 55);
    g[2405] = GetProperty(g[2396], 56);
    if (!(g[2410] == 123 || g[2410] == 112)) goto L_0B9C42;
L_0B9C28:
    g[2405] = &g[2405] + 100;
    goto L_0B9C9C;
L_0B9C42:
    if (!(g[2410] == 144)) goto L_0B9C72;
L_0B9C58:
    g[2405] = &g[2405] + 200;
    goto L_0B9C9C;
L_0B9C72:
    if (!(g[2410] == 118)) goto L_0B9C9C;
L_0B9C88:
    g[2405] = &g[2405] + 400;
L_0B9C9C:
    g[2406] = GetProperty(g[2396], 57);
    FORMAT_STRING(msg=dynstr(35), dest="model %d, %d is %d tall" /* STR 0x9d96 = key4+0x1d96 */, args=[g[2408], g[2409], g[2405]]);
    nop();
    script_8099();
