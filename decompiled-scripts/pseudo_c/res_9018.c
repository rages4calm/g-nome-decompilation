/* G-NOME script resource #9018 (script ordinal 2050)
 * script-image virtual address (relative): 0x000D880C; size 0xABC (2748 bytes)
 * file offset 0x000F1EC1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = *(uint32_t*)(&g[93] + (0)*4);
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = g[1];
    SetProperty(g[973], 47, 2242);
    script_2530(12, 9035, g[2478]);
    script_2094(g[1], 2, 2, 1);
    script_2094(g[2], 2, 2, -1);
    script_2094(g[5], 2, 2, -1);
    script_353(g[2], 0);
    script_353(g[5], 1);
    script_2105(g[1]);
    script_2105(g[2]);
    script_2105(g[5]);
    script_2344(g[2], g[1], 1, 3000, 200);
    script_2344(g[5], g[1], 1, 3000, 250);
    script_318(g[2]);
    script_319(g[5]);
    script_2093(&g[53], 7, 3, 3, -1);
    script_2093(&g[273], 5, 3, 3, -1);
    script_2093(&g[183], 3, 3, 3, -1);
    script_2094(g[419], 3, 3, -1);
    script_2094(g[397], 3, 3, -1);
    script_2094(g[385], 3, 3, -1);
    script_2097(*(uint32_t*)(&g[53] + (1)*4), 0, 0);
    script_2133(*(uint32_t*)(&g[53] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[273] + (5)*4), 0);
    script_2097(*(uint32_t*)(&g[273] + (3)*4), 0, -1000);
    script_2097(*(uint32_t*)(&g[273] + (4)*4), 0, -1000);
    script_2097(*(uint32_t*)(&g[273] + (5)*4), 0, 0);
    script_2098(&g[273], 6, g[419]);
    script_2109(g[385], g[385]);
    script_2109(g[397], g[385]);
    script_2109(g[419], g[385]);
    script_2108(&g[273], 4, g[385]);
    SetProperty(*(uint32_t*)(&g[625] + (4)*4), 2, 9020);
    SetProperty(*(uint32_t*)(&g[625] + (9)*4), 2, 9020);
    script_2129(*(uint32_t*)(&g[625] + (4)*4), 1200);
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 9032);
    SetProperty(*(uint32_t*)(&g[625] + (8)*4), 2, 9032);
    SetProperty(*(uint32_t*)(&g[625] + (1)*4), 2, 9031);
    SetProperty(*(uint32_t*)(&g[625] + (7)*4), 2, 9031);
    script_329(1);
    script_452(*(uint32_t*)(&g[625] + (5)*4), 1);
    script_3820(*(uint32_t*)(&g[625] + (5)*4), *(uint32_t*)(&g[625] + (5)*4), 500, -1);
    script_452(*(uint32_t*)(&g[625] + (6)*4), 2);
    script_3820(*(uint32_t*)(&g[625] + (6)*4), *(uint32_t*)(&g[625] + (6)*4), 500, -1);
    script_452(*(uint32_t*)(&g[625] + (8)*4), 3);
    g[985] = 9021;
    g[984] = 9022;
    g[988] = 9023;
    g[993] = 9029;
    g[987] = 9024;
    g[2477] = 0;
    g[710] = 0;
    g[708] = 0;
    g[2474] = 0;
    g[2475] = 0;
    g[2476] = 0;
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (4)*4), 0);
    script_2347(*(uint32_t*)(&g[183] + (0)*4), 1, 3000);
    script_2347(*(uint32_t*)(&g[183] + (1)*4), 1, 3000);
    script_2347(*(uint32_t*)(&g[183] + (2)*4), 1, 3000);
    switch (g[2114]) {
      case 0: goto L_0D9260;
      case 1: goto L_0D92E2;
      case 2: goto L_0D932A;
      default: goto L_0D926E;
    }
L_0D915C:
    script_2133(*(uint32_t*)(&g[183] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[183] + (1)*4), 0);
    script_1669(g[1], 26, 3);
    goto L_0D926E;
L_0D91D2:
    script_1669(g[1], 26, 3);
    g[2474] = 4;
    goto L_0D926E;
L_0D920E:
    script_1669(g[1], 26, 1);
    g[2474] = 6;
    goto L_0D926E;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000D924A..0x000D926E, owner L_0D9146 --- */
/*   [ 0] 0x000D924A: tag=0x00dc value=0 -> L_0D9260 (delta +22) flag=0 */
/*   [ 1] 0x000D9256: tag=0x00dc value=1 -> L_0D92E2 (delta +140) flag=0 */
/*   [ 2] 0x000D9262: tag=0x00dc value=2 -> L_0D932A (delta +200) flag=0 */

L_0D926E:
    script_314(9001, 0);
    script_340(9016, 0, 10000);
    script_2572();
