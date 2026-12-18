/* G-NOME script resource #8962 (script ordinal 2020)
 * script-image virtual address (relative): 0x000D4AE0; size 0x8C0 (2240 bytes)
 * file offset 0x000EE195; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = *(uint32_t*)(&g[93] + (0)*4);
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(10, 8976, g[2470]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[2]);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_318(g[2]);
    script_2104(&g[13], 2);
    script_2105(g[1]);
    script_2105(g[2]);
    script_2093(&g[33], 5, 2, 2, -1);
    script_2097(*(uint32_t*)(&g[33] + (0)*4), 0, 0);
    script_2093(&g[263], 4, 2, 2, -1);
    script_2093(&g[333], 5, 2, 2, -1000);
    script_2094(g[345], 2, 2, 0);
    script_2056(g[345], 0);
    script_2094(g[419], 2, 2, 0);
    script_2094(g[420], 2, 2, -1);
    script_2094(g[411], 2, 2, 0);
    script_2104(&g[33], 5);
    script_2104(&g[263], 4);
    script_2104(&g[333], 5);
    script_2105(g[345]);
    script_2105(g[419]);
    script_2105(g[420]);
    script_2099(*(uint32_t*)(&g[263] + (2)*4), g[419]);
    script_2099(*(uint32_t*)(&g[263] + (3)*4), g[420]);
    script_2124(&g[333], 5, g[345]);
    script_329(1);
    l[2] = 0;
L_0D4FA8:
    if (!(l[2] < 5)) goto L_0D5098;
L_0D4FBE:
    if (!(l[2] < 3)) goto L_0D4FFE;
L_0D4FD4:
    script_2347(*(uint32_t*)(&g[263] + (l[2])*4), 2, 4000);
L_0D4FFE:
    if (!(*(uint32_t*)(&g[333] + (l[2])*4))) goto L_0D5084;
L_0D5014:
    script_2347(*(uint32_t*)(&g[333] + (l[2])*4), 2, 2000);
    SetUpdateScript(*(uint32_t*)(&g[333] + (l[2])*4), 1723);
    script_2086(*(uint32_t*)(&g[333] + (l[2])*4));
L_0D5084:
    (*(uint32_t*)(&l[2]))++;
    goto L_0D4FA8;
L_0D5098:
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8974);
    SetProperty(*(uint32_t*)(&g[625] + (1)*4), 2, 8970);
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 8970);
    SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 8968);
    script_452(g[345], 1);
    g[991] = 2128;
    g[992] = 8964;
    g[985] = 8967;
    g[987] = 8969;
    g[984] = 8965;
    g[983] = 8966;
    g[2467] = 0;
    g[2468] = 0;
    g[2469] = 0;
    g[707] = 0;
    switch (g[2114]) {
      case 0: goto L_0D535C;
      case 1: goto L_0D53BA;
      case 2: goto L_0D53F2;
      default: goto L_0D536A;
    }
L_0D522A:
    script_2133(*(uint32_t*)(&g[33] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (2)*4), 0);
    goto L_0D536A;
L_0D527C:
    script_2133(*(uint32_t*)(&g[33] + (1)*4), 0);
    goto L_0D536A;
L_0D52A8:
    script_2097(*(uint32_t*)(&g[33] + (0)*4), 0, -1);
    *(uint32_t*)(&g[33] + 6*4) = script_2120(*(uint32_t*)(&g[113] + (6)*4), 2, 2, -1, 1);
    script_2343(*(uint32_t*)(&g[33] + (6)*4), g[973], 1);
    goto L_0D536A;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000D5346..0x000D536A, owner L_0D5214 --- */
/*   [ 0] 0x000D5346: tag=0x00dc value=0 -> L_0D535C (delta +22) flag=0 */
/*   [ 1] 0x000D5352: tag=0x00dc value=1 -> L_0D53BA (delta +104) flag=0 */
/*   [ 2] 0x000D535E: tag=0x00dc value=2 -> L_0D53F2 (delta +148) flag=0 */

L_0D536A:
    script_314(8951, 0);
    script_2572();
