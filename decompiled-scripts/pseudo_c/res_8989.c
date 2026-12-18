/* G-NOME script resource #8989 (script ordinal 2038)
 * script-image virtual address (relative): 0x000D6BCC; size 0x80A (2058 bytes)
 * file offset 0x000F0281; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = g[7];
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = g[1];
    SetProperty(g[973], 47, 2242);
    script_2530(11, 8997, g[2473]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_2093(&g[13], 2, 0, 2, 0);
    script_353(g[2], 0);
    script_318(g[2]);
    script_353(g[5], 1);
    script_319(g[5]);
    script_2347(g[2], 2, 2000);
    script_2121(g[5], g[417]);
    script_2093(&g[33], 15, 2, 2, -1);
    script_2132(&g[33], 15, 0);
    script_2093(&g[263], 3, 2, 2, 0);
    script_2093(&g[193], 4, 2, 2, -1);
    script_2094(g[397], 2, 2, 0);
    script_2094(g[419], 2, 2, 0);
    script_2094(g[713], 2, 2, 0);
    script_2094(g[381], 2, 2, 0);
    script_2094(g[417], 2, 2, 0);
    script_2109(g[381], g[385]);
    script_2109(g[419], g[385]);
    script_2109(g[713], g[385]);
    SetUpdateScript(g[381], 1730);
    SetUpdateScript(g[419], 1730);
    SetUpdateScript(g[713], 1730);
    script_2056(g[417], 0);
    script_2096(&g[33], 15, 40, 6000);
    script_2096(&g[33], 15, 114, 6000);
    script_2105(g[397]);
    script_2105(g[417]);
    script_2105(g[419]);
    script_2105(g[381]);
    script_2105(g[713]);
    script_2098(&g[427], 13, g[419]);
    script_2093(&g[427], 13, 2, 2, -1000);
    script_2098(&g[263], 3, g[419]);
    script_329(1);
    l[2] = 0;
L_0D71B6:
    if (!(l[2] < 15)) goto L_0D726C;
L_0D71CC:
    if (!(l[2] < 3)) goto L_0D722E;
L_0D71E2:
    script_2056(*(uint32_t*)(&g[263] + (l[2])*4), 0);
    script_2106(*(uint32_t*)(&g[263] + (l[2])*4), 6000);
L_0D722E:
    script_2343(*(uint32_t*)(&g[33] + (l[2])*4), g[973], 2);
    (*(uint32_t*)(&l[2]))++;
    goto L_0D71B6;
L_0D726C:
    g[707] = 0;
    script_8992();
    g[984] = 8994;
    g[985] = 8995;
    switch (g[2114]) {
      case 0: goto L_0D7374;
      case 1: goto L_0D73BC;
      case 2: goto L_0D7404;
      default: goto L_0D7382;
    }
L_0D72CE:
    script_2132(&g[193], 4, 0);
    g[2471] = 8;
    goto L_0D7382;
L_0D730A:
    script_2132(&g[193], 4, 0);
    g[2471] = 12;
    goto L_0D7382;
L_0D7346:
    g[2471] = 15;
    goto L_0D7382;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000D735E..0x000D7382, owner L_0D72B8 --- */
/*   [ 0] 0x000D735E: tag=0x00dc value=0 -> L_0D7374 (delta +22) flag=0 */
/*   [ 1] 0x000D736A: tag=0x00dc value=1 -> L_0D73BC (delta +82) flag=0 */
/*   [ 2] 0x000D7376: tag=0x00dc value=2 -> L_0D7404 (delta +142) flag=0 */

L_0D7382:
    script_340(8987, 1, 7000);
    script_310(0);
    script_2572();
