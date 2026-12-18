/* G-NOME script resource #8803 (script ordinal 1917)
 * script-image virtual address (relative): 0x000CA820; size 0x5A8 (1448 bytes)
 * file offset 0x000E3ED5; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    script_2530(4, 8813, g[2443]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(g[1], 0, 0, 1);
    script_1669(g[1], 26, 3);
    script_329(1);
    script_2093(&g[73], 5, 1, 1, -1);
    script_2093(&g[253], 3, 1, 1, -1);
    l[3] = 0;
L_0CA9A2:
    if (!(l[3] < 3)) goto L_0CAA72;
L_0CA9B8:
    script_2056(*(uint32_t*)(&g[253] + (l[3])*4), 20);
    script_2099(*(uint32_t*)(&g[253] + (l[3])*4), g[419]);
    script_2109(*(uint32_t*)(&g[253] + (l[3])*4), g[385]);
    script_2344(*(uint32_t*)(&g[253] + (l[3])*4), g[385], 2, 2000, 1000);
    (*(uint32_t*)(&l[3]))++;
    goto L_0CA9A2;
L_0CAA72:
    script_2347(*(uint32_t*)(&g[73] + (1)*4), 2, 3500);
    script_2344(*(uint32_t*)(&g[73] + (2)*4), g[381], 2, 2000, 500);
    script_2344(*(uint32_t*)(&g[73] + (3)*4), g[381], 2, 2000, 1000);
    script_2097(*(uint32_t*)(&g[73] + (4)*4), 0, 0);
    script_2109(g[385], g[385]);
    script_2109(g[419], g[385]);
    script_2109(g[381], g[385]);
    script_2094(g[381], 1, 1, 0);
    script_2344(*(uint32_t*)(&g[253] + (2)*4), g[381], 2, 2000, 1000);
    script_2094(g[385], 1, 1, -1);
    script_2094(g[419], 1, 1, -1);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8805);
    script_452(g[381], 1);
    g[985] = 8807;
    g[984] = 8810;
    g[988] = 8809;
    g[2442] = 0;
    switch (g[2114]) {
      case 0: goto L_0CAD84;
      case 1: goto L_0CADE2;
      case 2: goto L_0CAE1A;
      default: goto L_0CAD92;
    }
L_0CACE8:
    script_2133(*(uint32_t*)(&g[73] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[253] + (1)*4), 0);
    goto L_0CAD92;
L_0CAD3A:
    script_2133(*(uint32_t*)(&g[73] + (1)*4), 0);
    goto L_0CAD92;
L_0CAD66:
    nop();
    goto L_0CAD92;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000CAD6E..0x000CAD92, owner L_0CACD2 --- */
/*   [ 0] 0x000CAD6E: tag=0x00dc value=0 -> L_0CAD84 (delta +22) flag=0 */
/*   [ 1] 0x000CAD7A: tag=0x00dc value=1 -> L_0CADE2 (delta +104) flag=0 */
/*   [ 2] 0x000CAD86: tag=0x00dc value=2 -> L_0CAE1A (delta +148) flag=0 */

L_0CAD92:
    script_314(8800, 0);
    script_2572();
