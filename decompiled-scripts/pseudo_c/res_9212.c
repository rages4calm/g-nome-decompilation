/* G-NOME script resource #9212 (script ordinal 2182)
 * script-image virtual address (relative): 0x000E9EEE; size 0x526 (1318 bytes)
 * file offset 0x001035A3; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 1;
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[53] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(20, 9219, g[2494]);
    script_2094(g[1], 0, 3, 1);
    script_2094(*(uint32_t*)(&g[53] + (0)*4), 0, 3, g[1]);
    script_2105(g[1]);
    script_2105(*(uint32_t*)(&g[53] + (0)*4));
    script_2093(&g[13], 10, 0, 0, -1);
    script_2093(&g[283], 3, 0, 0, -1);
    script_2094(g[373], 0, 0, 0);
    script_2103(g[373], g[349]);
    script_2094(g[595], 0, 0, -1);
    script_2111(&g[467], 16, g[595]);
    script_2112(&g[467], 16, 1);
    script_324(g[595], 9, 190);
    SCHEDULE_CALLBACK(id=19, a1=1787, a2=5000, arg4=0);
    script_329(1);
    script_340(9210, 0, 15000);
    script_8318(1, 2);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 1000);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9217);
    script_452(g[349], 1);
    g[985] = 9214;
    g[984] = 9215;
    g[983] = 9216;
    switch (g[2114]) {
      case 0: goto L_0EA3D0;
      case 1: goto L_0EA47A;
      case 2: goto L_0EA4FE;
      default: goto L_0EA3DE;
    }
L_0EA29C:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (9)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (4)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (7)*4), 0);
    goto L_0EA3DE;
L_0EA33A:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (9)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (7)*4), 0);
    goto L_0EA3DE;
L_0EA3B2:
    nop();
    goto L_0EA3DE;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000EA3BA..0x000EA3DE, owner L_0EA286 --- */
/*   [ 0] 0x000EA3BA: tag=0x00dc value=0 -> L_0EA3D0 (delta +22) flag=0 */
/*   [ 1] 0x000EA3C6: tag=0x00dc value=1 -> L_0EA47A (delta +180) flag=0 */
/*   [ 2] 0x000EA3D2: tag=0x00dc value=2 -> L_0EA4FE (delta +300) flag=0 */

L_0EA3DE:
    script_314(9206, 0);
    script_2572();
