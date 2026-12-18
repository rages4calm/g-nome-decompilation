/* G-NOME script resource #9151 (script ordinal 2131)
 * script-image virtual address (relative): 0x000E2FFE; size 0x7C0 (1984 bytes)
 * file offset 0x000FC6B3; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    script_2558(1);
    l[3] = 1;
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(17, 9159, g[2486]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[5], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[5]);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 1);
    script_319(g[5]);
    script_2093(&g[53], 3, 3, 3, -1);
    script_2093(&g[183], 2, 3, 3, -1);
    script_2094(*(uint32_t*)(&g[53] + (6)*4), 3, 3, 0);
    script_2093(&g[273], 8, 3, 3, -1);
    script_2093(&g[427], 10, 3, 3, -1000);
    script_2097(*(uint32_t*)(&g[273] + (4)*4), 0, -1000);
    script_2097(*(uint32_t*)(&g[273] + (5)*4), 0, -1000);
    script_2094(g[397], 3, 3, -1);
    script_2094(g[417], 3, 3, -1);
    script_2094(g[411], 3, 3, -1000);
    script_2094(g[413], 3, 3, -1000);
    script_2094(g[381], 3, 3, -1000);
    script_2094(g[385], 3, 3, -1);
    script_2094(g[419], 3, 3, -1);
    script_2094(g[420], 3, 3, -1);
    script_2099(*(uint32_t*)(&g[273] + (0)*4), g[419]);
    script_2099(*(uint32_t*)(&g[273] + (1)*4), g[419]);
    script_2109(g[385], g[385]);
    script_2109(g[419], g[385]);
    script_2109(g[381], g[385]);
    script_2109(g[397], g[385]);
    script_2109(g[417], g[385]);
    script_2108(&g[273], 8, g[385]);
    script_2098(&g[427], 10, g[419]);
    SetProperty(*(uint32_t*)(&g[273] + (0)*4), 100, 0);
    SetProperty(*(uint32_t*)(&g[273] + (1)*4), 100, 0);
    script_2104(&g[53], 5);
    script_2104(&g[273], 8);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9156);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 1000);
    script_329(1);
    g[985] = 9154;
    g[2485] = 0;
    script_452(g[397], 1);
    switch (g[2114]) {
      case 0: goto L_0E377A;
      case 1: goto L_0E37D8;
      case 2: goto L_0E3810;
      default: goto L_0E3788;
    }
L_0E36DE:
    script_2133(*(uint32_t*)(&g[53] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[273] + (4)*4), 0);
    goto L_0E3788;
L_0E3730:
    script_2133(*(uint32_t*)(&g[273] + (4)*4), 0);
    goto L_0E3788;
L_0E375C:
    nop();
    goto L_0E3788;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000E3764..0x000E3788, owner L_0E36C8 --- */
/*   [ 0] 0x000E3764: tag=0x00dc value=0 -> L_0E377A (delta +22) flag=0 */
/*   [ 1] 0x000E3770: tag=0x00dc value=1 -> L_0E37D8 (delta +104) flag=0 */
/*   [ 2] 0x000E377C: tag=0x00dc value=2 -> L_0E3810 (delta +148) flag=0 */

L_0E3788:
    script_314(9144, 0);
    script_2572();
