/* G-NOME script resource #9228 (script ordinal 2193)
 * script-image virtual address (relative): 0x000EB69E; size 0x97E (2430 bytes)
 * file offset 0x00104D53; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 1;
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (3)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(21, 9235, g[2497]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_2094(g[4], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (3)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[5]);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 0, g[2]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[4]);
    script_1656(g[5], 25, 2, 2);
    script_1656(g[4], 25, 2, 2);
    script_1656(g[2], 25, 2, 2);
    script_1656(g[1], 25, 2, 2);
    script_1656(g[1], 32, 2, 3);
    script_353(*(uint32_t*)(&g[13] + (2)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 1);
    script_353(*(uint32_t*)(&g[13] + (0)*4), 2);
    script_2104(&g[13], 4);
    script_318(g[2]);
    script_319(g[5]);
    script_321(g[4]);
    script_2093(&g[53], 10, 0, 3, -1);
    script_2093(&g[283], 10, 0, 3, -1);
    script_2093(&g[427], 3, 0, 3, -1000);
    script_2097(*(uint32_t*)(&g[283] + (7)*4), 0, -1000);
    script_2097(*(uint32_t*)(&g[283] + (8)*4), 0, -1000);
    script_2104(&g[53], 10);
    script_2104(&g[283], 10);
    SetProperty(*(uint32_t*)(&g[283] + (0)*4), 100, 0);
    SetProperty(*(uint32_t*)(&g[283] + (1)*4), 100, 0);
    SetProperty(*(uint32_t*)(&g[283] + (2)*4), 100, 0);
    SetProperty(*(uint32_t*)(&g[283] + (3)*4), 100, 0);
    script_2094(g[397], 0, 3, -1);
    script_2094(g[419], 0, 3, -1);
    script_2094(g[411], 0, 3, -1000);
    script_2094(g[385], 0, 3, -1);
    script_2094(g[417], 0, 3, -1);
    script_2056(g[417], 500);
    script_2098(&g[283], 10, g[419]);
    script_2098(&g[427], 3, g[419]);
    script_2108(&g[283], 10, g[385]);
    script_2109(g[397], g[385]);
    script_2109(g[419], g[385]);
    script_329(1);
    script_452(g[397], 1);
    script_452(g[417], 2);
    g[985] = 9230;
    switch (g[2114]) {
      case 0: goto L_0EBFB0;
      case 1: goto L_0EC080;
      case 2: goto L_0EC104;
      default: goto L_0EBFBE;
    }
L_0EBE56:
    script_2133(*(uint32_t*)(&g[53] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (5)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[283] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[283] + (2)*4), 0);
    goto L_0EBFBE;
L_0EBF1A:
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[283] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[283] + (2)*4), 0);
    goto L_0EBFBE;
L_0EBF92:
    nop();
    goto L_0EBFBE;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000EBF9A..0x000EBFBE, owner L_0EBE40 --- */
/*   [ 0] 0x000EBF9A: tag=0x00dc value=0 -> L_0EBFB0 (delta +22) flag=0 */
/*   [ 1] 0x000EBFA6: tag=0x00dc value=1 -> L_0EC080 (delta +218) flag=0 */
/*   [ 2] 0x000EBFB2: tag=0x00dc value=2 -> L_0EC104 (delta +338) flag=0 */

L_0EBFBE:
    script_314(9223, 2);
    script_2572();
    g[2495] = g[1868];
    script_9233();
