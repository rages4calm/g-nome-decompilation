/* G-NOME script resource #8150 (script ordinal 1733)
 * script-image virtual address (relative): 0x000BADC0; size 0x3FA (1018 bytes)
 * file offset 0x000D4475; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(8155, 18, 0);
    script_6012(-40, 120, 8151);
    script_6018(-140, 120, 8152);
    g[2398] = ARRAY_GET(8115, g[2408], g[2409]);
    if (!(g[2398] != 0)) goto L_0BB1BA;
L_0BAE70:
    l[0] = ARRAY_HEADER_FIELD(g[2398], 0);
    if (!(g[2411] >= l[0])) goto L_0BAEBE;
L_0BAEAC:
    g[2411] = 0;
L_0BAEBE:
    script_8153();
    g[2410] = ARRAY_GET(g[2398], g[2411], 0);
    if (!(g[2408] == 3)) goto L_0BAF2C;
L_0BAF14:
    g[2397] = 5937;
    goto L_0BAF3E;
L_0BAF2C:
    g[2397] = 5843;
L_0BAF3E:
    g[2396] = script_2525(g[2410], g[2397]);
    if (!(g[2396] != 0)) goto L_0BB1BA;
L_0BAF7A:
    l[6] = ARRAY_GET(g[2398], g[2411], 1);
    l[5] = ARRAY_GET(g[2398], g[2411], 2);
    g[2413] = ARRAY_GET(g[2398], g[2411], 3);
    g[2416] = 0;
    if (!(l[6] > 0 && !(g[2116]))) goto L_0BB064;
L_0BB02C:
    DSPlayWave(l[6], 10000, 0, 0, 2218, 2000, 1);
L_0BB064:
    if (!(g[2412] != 0)) goto L_0BB0A6;
L_0BB07A:
    DSUnloadWave(g[2412]);
    g[2412] = 0;
L_0BB0A6:
    g[2412] = l[6];
    g[2402] = GetProperty(g[2396], 39);
    if (!(l[5] == 0)) goto L_0BB120;
L_0BB0F4:
    g[2403] = GetProperty(g[2396], 99);
    goto L_0BB132;
L_0BB120:
    g[2403] = l[5];
L_0BB132:
    g[2404] = GetProperty(g[2396], 55);
    g[2405] = GetProperty(g[2396], 56);
    g[2406] = GetProperty(g[2396], 57);
    script_8154();
