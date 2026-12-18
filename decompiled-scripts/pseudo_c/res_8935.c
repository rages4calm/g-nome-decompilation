/* G-NOME script resource #8935 (script ordinal 2004)
 * script-image virtual address (relative): 0x000D354A; size 0x54A (1354 bytes)
 * file offset 0x000ECBFF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[93] + (0)*4);
    g[973] = ARRAY_GET(l[1], l[2], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(9, 8947, g[2466]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[2]);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_318(g[2]);
    script_329(1);
    script_2105(*(uint32_t*)(&g[13] + (0)*4));
    script_2105(*(uint32_t*)(&g[13] + (1)*4));
    script_2105(g[1]);
    script_2105(g[2]);
    script_2093(&g[33], 5, 2, 2, -1);
    script_2093(&g[263], 3, 2, 2, -1);
    script_2094(g[419], 2, 2, -1);
    script_2094(g[713], 2, 2, -1);
    script_324(g[713], 9, 201);
    script_2098(&g[263], 3, g[419]);
    script_2104(&g[33], 5);
    script_2104(&g[263], 3);
    script_2105(g[419]);
    script_2105(g[713]);
    script_452(*(uint32_t*)(&g[625] + (0)*4), 1);
    script_3820(*(uint32_t*)(&g[625] + (0)*4), *(uint32_t*)(&g[625] + (0)*4), 1000, -1);
    script_452(g[419], 2);
    g[707] = 0;
    g[984] = 8938;
    g[985] = 8940;
    g[987] = 8943;
    g[1221] = 8944;
    g[988] = 8937;
    switch (g[2114]) {
      case 0: goto L_0D3A50;
      case 1: goto L_0D3A88;
      case 2: goto L_0D3A9C;
      default: goto L_0D3A5E;
    }
L_0D39DC:
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    goto L_0D3A5E;
L_0D3A08:
    nop();
    goto L_0D3A5E;
L_0D3A10:
    script_1669(g[1], 26, 2);
    goto L_0D3A5E;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000D3A3A..0x000D3A5E, owner L_0D39C6 --- */
/*   [ 0] 0x000D3A3A: tag=0x00dc value=0 -> L_0D3A50 (delta +22) flag=0 */
/*   [ 1] 0x000D3A46: tag=0x00dc value=1 -> L_0D3A88 (delta +66) flag=0 */
/*   [ 2] 0x000D3A52: tag=0x00dc value=2 -> L_0D3A9C (delta +74) flag=0 */

L_0D3A5E:
    script_314(8926, 0);
    script_2572();
