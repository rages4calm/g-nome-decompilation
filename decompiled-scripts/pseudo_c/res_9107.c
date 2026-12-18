/* G-NOME script resource #9107 (script ordinal 2102)
 * script-image virtual address (relative): 0x000DF546; size 0xAB0 (2736 bytes)
 * file offset 0x000F8BFB; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(15, 9119, g[2483]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[5]);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 0, g[2]);
    script_2094(*(uint32_t*)(&g[13] + (3)*4), 0, 0, g[3]);
    script_2096(&g[13], 4, 132, 1);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[3], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 1);
    script_318(g[2]);
    script_319(g[5]);
    script_320(g[3]);
    script_2346(*(uint32_t*)(&g[13] + (1)*4), 3);
    script_1656(g[5], 25, 2, 2);
    script_1656(*(uint32_t*)(&g[13] + (0)*4), 32, 1, 3);
    script_1656(*(uint32_t*)(&g[13] + (3)*4), 32, 1, 1);
    script_2104(&g[13], 5);
    script_2086(g[2]);
    script_2086(g[3]);
    script_2093(&g[53], 3, 3, 3, -1);
    script_2096(&g[53], 10, 132, 1);
    script_2093(&g[273], 5, 3, 3, -1);
    script_2097(*(uint32_t*)(&g[273] + (2)*4), 0, -1000);
    script_2094(g[595], 3, 3, -1);
    script_2094(g[397], 3, 3, -1);
    script_2094(g[411], 3, 3, -1000);
    script_2094(g[385], 3, 3, -1);
    script_2094(g[419], 3, 3, -1);
    script_2094(g[373], 3, 3, -1);
    script_2098(&g[273], 3, g[419]);
    script_2103(g[373], g[349]);
    script_2104(&g[53], 5);
    script_2104(&g[273], 5);
    script_2109(g[385], g[385]);
    script_2109(g[397], g[385]);
    script_2109(g[419], g[385]);
    script_2109(g[411], g[385]);
    script_2109(*(uint32_t*)(&g[273] + (4)*4), g[385]);
    script_4739(g[411], 19);
    script_2111(&g[467], 16, g[595]);
    script_2112(&g[467], 16, 1);
    script_2105(g[419]);
    script_2105(g[385]);
    script_2105(g[397]);
    script_2133(*(uint32_t*)(&g[13] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (3)*4), 0);
    script_2133(g[411], 0);
    script_2133(*(uint32_t*)(&g[273] + (4)*4), 0);
    script_2133(g[385], 0);
    script_2133(g[595], 0);
    script_2133(g[397], 0);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9110);
    SetProperty(g[357], 2, 9109);
    SCHEDULE_CALLBACK(id=19, a1=1787, a2=5000, arg4=0);
    script_329(1);
    script_452(g[349], 1);
    script_452(*(uint32_t*)(&g[625] + (2)*4), 2);
    script_3820(*(uint32_t*)(&g[625] + (2)*4), *(uint32_t*)(&g[625] + (2)*4), 1000, 2);
    script_452(g[397], 3);
    g[2482] = 0;
    g[985] = 9112;
    g[984] = 9111;
    g[2481] = 0;
    g[733] = 0;
    switch (g[2114]) {
      case 0: goto L_0DFFB8;
      case 1: goto L_0E0040;
      case 2: goto L_0E009E;
      default: goto L_0DFFC6;
    }
L_0DFECC:
    script_2133(*(uint32_t*)(&g[273] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (1)*4), 0);
    script_2097(*(uint32_t*)(&g[273] + (3)*4), 0, 0);
    goto L_0DFFC6;
L_0DFF48:
    script_2133(*(uint32_t*)(&g[273] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (1)*4), 0);
    goto L_0DFFC6;
L_0DFF9A:
    nop();
    goto L_0DFFC6;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000DFFA2..0x000DFFC6, owner L_0DFEB6 --- */
/*   [ 0] 0x000DFFA2: tag=0x00dc value=0 -> L_0DFFB8 (delta +22) flag=0 */
/*   [ 1] 0x000DFFAE: tag=0x00dc value=1 -> L_0E0040 (delta +146) flag=0 */
/*   [ 2] 0x000DFFBA: tag=0x00dc value=2 -> L_0E009E (delta +228) flag=0 */

L_0DFFC6:
    script_310(0);
    script_2572();
