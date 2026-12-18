/* G-NOME script resource #8104 (script ordinal 1729)
 * script-image virtual address (relative): 0x000BA0A2; size 0x2E0 (736 bytes)
 * file offset 0x000D3757; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RenderToBitmap(g[2402], g[2403], g[2416], 0, g[2404], g[2405], g[2406], g[2399], g[2401]);
    SPRITE_SEND_MESSAGE(g[2399], 7, 0, 1);
    SPRITE_SEND_MESSAGE(g[2399], 12, g[2419], g[2420], 0);
    SPRITE_SEND_MESSAGE(g[2399], 18, 0);
    SPRITE_SEND_MESSAGE(g[2400], 8);
    g[2401] = &g[2401] + 100;
    if (!(g[2401] > 18000)) goto L_0BA1CA;
L_0BA1AA:
    g[2401] = -18000 + g[2401] - 18000;
L_0BA1CA:
    if (!(g[2408] == 1 && g[2413] > 0)) goto L_0BA2E6;
L_0BA1F2:
    if (!(g[2414] == 1)) goto L_0BA296;
L_0BA208:
    if (!(g[2416] < g[2413])) goto L_0BA232;
L_0BA21E:
    (*(uint32_t*)(&g[2416]))++;
    goto L_0BA290;
L_0BA232:
    if (!(g[2415] < 6)) goto L_0BA25C;
L_0BA248:
    (*(uint32_t*)(&g[2415]))++;
    goto L_0BA290;
L_0BA25C:
    (*(uint32_t*)(&g[2416]))--;
    g[2414] = -1;
    g[2415] = 0;
L_0BA290:
    goto L_0BA2E0;
L_0BA296:
    if (!(g[2416] > 0)) goto L_0BA2C0;
L_0BA2AC:
    (*(uint32_t*)(&g[2416]))--;
    goto L_0BA2E0;
L_0BA2C0:
    (*(uint32_t*)(&g[2416]))++;
    g[2414] = 1;
L_0BA2E0:
    goto L_0BA322;
L_0BA2E6:
    if (!(g[2416] < g[2413])) goto L_0BA310;
L_0BA2FC:
    (*(uint32_t*)(&g[2416]))++;
    goto L_0BA322;
L_0BA310:
    g[2416] = 0;
L_0BA322:
    g[2400] = g[2399];
    g[2407] = !(g[2407]);
    if (!(g[2407])) goto L_0BA370;
L_0BA358:
    g[2399] = g[2418];
    goto L_0BA382;
L_0BA370:
    g[2399] = g[2417];
