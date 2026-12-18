/* G-NOME script resource #9055 (script ordinal 2071)
 * script-image virtual address (relative): 0x000DB28E; size 0x902 (2306 bytes)
 * file offset 0x000F4943; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = *(uint32_t*)(&g[93] + (0)*4);
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(13, 9064, g[2479]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[2]);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 0, g[5]);
    script_2094(*(uint32_t*)(&g[13] + (3)*4), 0, 0, g[3]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_2094(g[3], 0, 0, -1);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (2)*4), 1);
    script_353(*(uint32_t*)(&g[13] + (3)*4), 2);
    script_1669(g[1], 26, 2);
    script_318(g[2]);
    script_320(g[3]);
    script_319(g[5]);
    insertTask(*(uint32_t*)(&g[13] + (2)*4), 2016, 5, *(uint32_t*)(&g[625] + (1)*4), 100, 120, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (2)*4), 2016, 4, *(uint32_t*)(&g[625] + (2)*4), 100, 120, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (2)*4), 2016, 3, g[385], 1000, 120, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (2)*4), 2024, 1, 0, 350, 0, 0, 0, 0);
    script_2347(*(uint32_t*)(&g[13] + (1)*4), 1, 3000);
    script_2347(*(uint32_t*)(&g[13] + (3)*4), 1, 3000);
    script_2093(&g[53], 6, 3, 3, -1);
    script_2093(&g[273], 3, 3, 3, -1);
    script_2093(&g[427], 3, 3, 3, -1000);
    script_2094(g[419], 3, 3, -1);
    script_2094(g[385], 3, 3, -1);
    script_2094(g[381], 3, 3, -1);
    script_2098(&g[273], 3, g[419]);
    script_2098(&g[427], 3, g[419]);
    script_2109(g[385], g[385]);
    script_2109(g[381], g[385]);
    script_2109(g[419], g[385]);
    script_2108(&g[273], 3, g[385]);
    script_329(1);
    script_2347(*(uint32_t*)(&g[273] + (0)*4), 5, 3000);
    script_2347(*(uint32_t*)(&g[53] + (3)*4), 5, 2000);
    script_452(*(uint32_t*)(&g[625] + (1)*4), 1);
    script_452(*(uint32_t*)(&g[625] + (3)*4), 2);
    script_3820(*(uint32_t*)(&g[625] + (1)*4), *(uint32_t*)(&g[625] + (1)*4), 500, -1);
    g[987] = 9059;
    g[985] = 9060;
    g[1221] = 9058;
    switch (g[2114]) {
      case 0: goto L_0DBB28;
      case 1: goto L_0DBBA8;
      case 2: goto L_0DBC04;
      default: goto L_0DBB36;
    }
L_0DBA24:
    script_2132(&g[427], 3, 0);
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    script_1669(g[1], 26, 5);
    goto L_0DBB36;
L_0DBA98:
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    script_1669(g[1], 26, 5);
    goto L_0DBB36;
L_0DBAE8:
    script_1669(g[1], 26, 3);
    goto L_0DBB36;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000DBB12..0x000DBB36, owner L_0DBA0E --- */
/*   [ 0] 0x000DBB12: tag=0x00dc value=0 -> L_0DBB28 (delta +22) flag=0 */
/*   [ 1] 0x000DBB1E: tag=0x00dc value=1 -> L_0DBBA8 (delta +138) flag=0 */
/*   [ 2] 0x000DBB2A: tag=0x00dc value=2 -> L_0DBC04 (delta +218) flag=0 */

L_0DBB36:
    script_314(9039, 0);
    script_340(9053, 0, 4000);
    script_2572();
