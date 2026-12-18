/* G-NOME script resource #9252 (script ordinal 2215)
 * script-image virtual address (relative): 0x000ED3E8; size 0x718 (1816 bytes)
 * file offset 0x00106A9D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2498] = 0;
    l[2] = 0;
    if (!(g[2114] == 0)) goto L_0ED440;
L_0ED422:
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    goto L_0ED458;
L_0ED440:
    g[973] = *(uint32_t*)(&g[13] + (2)*4);
L_0ED458:
    SetProperty(g[973], 47, 2242);
    script_2530(22, 9262, g[2499]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[3], 3, 3, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, 0);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 0, 0);
    script_2105(*(uint32_t*)(&g[13] + (0)*4));
    script_2105(*(uint32_t*)(&g[13] + (2)*4));
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 3, 3, g[3]);
    script_1669(g[1], 26, 0);
    script_320(g[3]);
    script_2345(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[605] + (0)*4), 5, 350, 100);
    insertTask(*(uint32_t*)(&g[13] + (1)*4), 2016, 4, *(uint32_t*)(&g[605] + (1)*4), 500, 100, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (1)*4), 2016, 3, g[359], 100, 100, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (1)*4), 2016, 2, g[357], 100, 100, 0, 0, 0);
    SetProperty(g[357], 2, 9257);
    script_436(g[357], 150);
    script_452(g[349], 1);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9256);
    SetProperty(*(uint32_t*)(&g[625] + (1)*4), 2, 9260);
    SetUpdateScript(*(uint32_t*)(&g[13] + (1)*4), 9259);
    SetUpdateScript(g[3], 9259);
    SCHEDULE_CALLBACK(id=19, a1=1787, a2=5000, arg4=0);
    script_329(1);
    g[985] = 9255;
    g[987] = 9254;
    switch (g[2114]) {
      case 0: goto L_0EDABC;
      case 1: goto L_0EDB80;
      case 2: goto L_0EDC44;
      default: goto L_0EDACA;
    }
L_0ED87E:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 1);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 0);
    script_1669(g[1], 26, 2);
    script_2097(*(uint32_t*)(&g[13] + (0)*4), g[1], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    goto L_0EDACA;
L_0ED936:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 1);
    script_1669(g[1], 26, 2);
    script_2097(*(uint32_t*)(&g[13] + (2)*4), g[1], 1);
    g[973] = *(uint32_t*)(&g[13] + (2)*4);
    goto L_0EDACA;
L_0ED9EE:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 1);
    script_1669(g[1], 26, 0);
    script_2097(*(uint32_t*)(&g[13] + (2)*4), g[1], 1);
    g[973] = *(uint32_t*)(&g[13] + (2)*4);
    goto L_0EDACA;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000EDAA6..0x000EDACA, owner L_0ED868 --- */
/*   [ 0] 0x000EDAA6: tag=0x00dc value=0 -> L_0EDABC (delta +22) flag=0 */
/*   [ 1] 0x000EDAB2: tag=0x00dc value=1 -> L_0EDB80 (delta +206) flag=0 */
/*   [ 2] 0x000EDABE: tag=0x00dc value=2 -> L_0EDC44 (delta +390) flag=0 */

L_0EDACA:
    script_314(9239, 0);
    script_2572();
