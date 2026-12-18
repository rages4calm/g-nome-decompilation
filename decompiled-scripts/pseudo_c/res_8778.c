/* G-NOME script resource #8778 (script ordinal 1895)
 * script-image virtual address (relative): 0x000C89D2; size 0x78C (1932 bytes)
 * file offset 0x000E2087; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    g[973] = g[1];
    SetProperty(g[973], 47, 2242);
    script_2530(3, 8796, 0);
    script_2093(&g[73], 4, 1, 1, -1);
    script_2093(&g[253], 4, 1, 1, -1);
    l[3] = 0;
L_0C8ADA:
    if (!(l[3] < 4)) goto L_0C8B84;
L_0C8AF0:
    if (!(*(uint32_t*)(&g[253] + (l[3])*4))) goto L_0C8B30;
L_0C8B06:
    script_2347(*(uint32_t*)(&g[253] + (l[3])*4), 1, 2000);
L_0C8B30:
    if (!(*(uint32_t*)(&g[73] + (l[3])*4))) goto L_0C8B70;
L_0C8B46:
    script_2347(*(uint32_t*)(&g[73] + (l[3])*4), 1, 3000);
L_0C8B70:
    (*(uint32_t*)(&l[3]))++;
    goto L_0C8ADA;
L_0C8B84:
    script_2094(g[407], 1, 1, 0);
    script_324(g[407], 9, 187);
    script_2347(*(uint32_t*)(&g[73] + (3)*4), 2, 1500);
    script_2094(g[397], 1, 1, 0);
    script_2093(&g[13], 2, 0, 1, 0);
    script_2094(g[1], 0, 0, 1);
    script_1669(g[1], 26, 2);
    script_1644();
    script_2105(*(uint32_t*)(&g[13] + (0)*4));
    script_2105(*(uint32_t*)(&g[13] + (1)*4));
    script_2347(*(uint32_t*)(&g[73] + (3)*4), 4, 1000);
    script_409(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_409(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_329(1);
    script_452(g[407], 1);
    script_452(g[397], 2);
    script_2056(g[397], 20);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8785);
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 8785);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 1000);
    script_436(*(uint32_t*)(&g[625] + (2)*4), 1000);
    SetProperty(*(uint32_t*)(&g[625] + (4)*4), 2, 8786);
    SetProperty(*(uint32_t*)(&g[625] + (5)*4), 2, 8786);
    SetProperty(*(uint32_t*)(&g[625] + (6)*4), 2, 8786);
    g[985] = 8781;
    g[984] = 8780;
    switch (g[2114]) {
      case 0: goto L_0C90D0;
      case 1: goto L_0C915A;
      case 2: goto L_0C91E4;
      default: goto L_0C90DE;
    }
L_0C8F40:
    script_2347(*(uint32_t*)(&g[73] + (3)*4), 14, 1500);
    script_2347(*(uint32_t*)(&g[253] + (0)*4), 14, 3000);
    script_1669(g[1], 26, 3);
    goto L_0C90DE;
L_0C8FBE:
    script_2347(*(uint32_t*)(&g[73] + (3)*4), 14, 1800);
    script_2347(*(uint32_t*)(&g[253] + (0)*4), 14, 3000);
    script_1669(g[1], 26, 3);
    goto L_0C90DE;
L_0C903C:
    script_1669(g[1], 26, 2);
    script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 2);
    script_2347(*(uint32_t*)(&g[253] + (0)*4), 14, 3000);
    goto L_0C90DE;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000C90BA..0x000C90DE, owner L_0C8F2A --- */
/*   [ 0] 0x000C90BA: tag=0x00dc value=0 -> L_0C90D0 (delta +22) flag=0 */
/*   [ 1] 0x000C90C6: tag=0x00dc value=1 -> L_0C915A (delta +148) flag=0 */
/*   [ 2] 0x000C90D2: tag=0x00dc value=2 -> L_0C91E4 (delta +274) flag=0 */

L_0C90DE:
    script_314(8771, 0);
    SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 8788);
    g[2438] = 0;
    g[2439] = 0;
    script_2572();
