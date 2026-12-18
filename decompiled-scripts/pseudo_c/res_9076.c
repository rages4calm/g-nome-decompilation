/* G-NOME script resource #9076 (script ordinal 2084)
 * script-image virtual address (relative): 0x000DCBD4; size 0x95A (2394 bytes)
 * file offset 0x000F6289; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    g[973] = *(uint32_t*)(&g[13] + (2)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(14, 9090, g[2480]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[3], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[2]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[3]);
    script_2094(*(uint32_t*)(&g[13] + (3)*4), 0, 0, g[5]);
    script_353(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 2);
    script_353(*(uint32_t*)(&g[13] + (3)*4), 1);
    script_1657(*(uint32_t*)(&g[13] + (2)*4), 5, 2, 2000);
    script_1657(*(uint32_t*)(&g[13] + (2)*4), 6, 7, 10);
    script_1657(g[1], 26, 25, 2);
    script_2104(&g[13], 4);
    script_318(g[2]);
    script_319(g[5]);
    script_320(g[3]);
    script_329(1);
    script_2093(&g[53], 9, 3, 3, 0);
    script_2094(*(uint32_t*)(&g[183] + (0)*4), 3, 3, -1);
    script_2097(*(uint32_t*)(&g[53] + (0)*4), 0, -1);
    script_2093(&g[273], 2, 3, 3, 0);
    script_2094(g[595], 3, 3, -1);
    script_2094(g[397], 3, 3, -1);
    script_324(g[397], 9, 189);
    script_2104(&g[53], 5);
    script_2104(&g[273], 5);
    script_2105(g[397]);
    l[2] = 0;
L_0DD0CE:
    if (!(l[2] < 3)) goto L_0DD11E;
L_0DD0E4:
    script_2346(*(uint32_t*)(&g[13] + (l[2])*4), 1);
    (*(uint32_t*)(&l[2]))++;
    goto L_0DD0CE;
L_0DD11E:
    l[2] = 4;
L_0DD130:
    if (!(l[2] < 8)) goto L_0DD1B0;
L_0DD146:
    script_2097(*(uint32_t*)(&g[53] + (l[2])*4), 0, -1);
    script_2347(*(uint32_t*)(&g[53] + (l[2])*4), 5, 2000);
    (*(uint32_t*)(&l[2]))++;
    goto L_0DD130;
L_0DD1B0:
    script_452(g[397], 1);
    script_2111(&g[467], 16, g[595]);
    script_2111(&g[499], 16, g[595]);
    script_2112(&g[467], 16, 1);
    script_2112(&g[499], 16, 1);
    script_2096(&g[53], 4, 132, 1);
    script_2096(&g[625], 2, 2, 9086);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 800);
    script_436(*(uint32_t*)(&g[625] + (1)*4), 800);
    g[988] = 9085;
    g[985] = 9080;
    g[987] = 9081;
    g[984] = 9083;
    g[707] = 0;
    g[991] = 9082;
    script_314(9068, 0);
    script_2572();
    switch (g[2114]) {
      case 0: goto L_0DD520;
      case 1: goto L_0DD580;
      case 2: goto L_0DD5E0;
      default: goto L_0DD52E;
    }
L_0DD3B8:
    script_1669(*(uint32_t*)(&g[13] + (2)*4), 7, 10);
    script_1669(g[1], 25, 3);
    goto L_0DD52E;
L_0DD40C:
    script_1669(*(uint32_t*)(&g[13] + (2)*4), 7, 5);
    script_1669(g[1], 25, 2);
    goto L_0DD52E;
L_0DD460:
    script_1669(*(uint32_t*)(&g[13] + (2)*4), 7, 3);
    script_1669(g[1], 25, 1);
    script_1656(g[1], 26, 1, 2);
    script_2097(*(uint32_t*)(&g[53] + (2)*4), 0, -1);
    goto L_0DD52E;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000DD50A..0x000DD52E, owner L_0DD3A2 --- */
/*   [ 0] 0x000DD50A: tag=0x00dc value=0 -> L_0DD520 (delta +22) flag=0 */
/*   [ 1] 0x000DD516: tag=0x00dc value=1 -> L_0DD580 (delta +106) flag=0 */
/*   [ 2] 0x000DD522: tag=0x00dc value=2 -> L_0DD5E0 (delta +190) flag=0 */

