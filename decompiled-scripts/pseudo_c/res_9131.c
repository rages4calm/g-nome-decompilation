/* G-NOME script resource #9131 (script ordinal 2118)
 * script-image virtual address (relative): 0x000E18C0; size 0x98E (2446 bytes)
 * file offset 0x000FAF75; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = *(uint32_t*)(&g[93] + (3)*4);
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (3)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(16, 9140, g[2484]);
    script_2093(&g[13], 4, 0, 0, -1);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(g[3], 0, 0, -1);
    script_2094(g[5], 0, 0, -1);
    script_2097(*(uint32_t*)(&g[13] + (0)*4), g[2], -1);
    script_2097(*(uint32_t*)(&g[13] + (3)*4), g[1], 1);
    script_2097(*(uint32_t*)(&g[13] + (2)*4), g[3], -1);
    script_2097(*(uint32_t*)(&g[13] + (1)*4), g[5], -1);
    script_353(*(uint32_t*)(&g[13] + (0)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 1);
    script_353(*(uint32_t*)(&g[13] + (2)*4), 2);
    script_318(g[2]);
    script_319(g[5]);
    script_320(g[3]);
    script_2348(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[13] + (0)*4), 2, 500, 140);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 5, *(uint32_t*)(&g[273] + (3)*4), 500, 140, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 4, g[345], 500, 140, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 3, *(uint32_t*)(&g[625] + (0)*4), 500, 140, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2024, 2, 3000, 0, 0, 0, 0, 0);
    script_2104(&g[13], 3);
    script_2093(&g[53], 6, 3, 3, -1);
    script_2093(&g[273], 4, 3, 3, -1);
    script_2093(&g[333], 4, 3, 3, -1000);
    script_2094(g[417], 3, 3, -1);
    script_2094(g[397], 3, 3, -1);
    script_2094(g[419], 3, 3, -1);
    script_2094(g[345], 3, 3, -1);
    script_2098(&g[273], 4, g[419]);
    script_2104(&g[53], 6);
    script_2104(&g[273], 4);
    script_2056(g[345], 0);
    script_2104(&g[333], 5);
    script_2105(g[345]);
    script_2124(&g[333], 5, g[345]);
    script_2285(g[3], 1000, 1000);
    l[2] = 0;
L_0E1F90:
    if (!(l[2] < 5)) goto L_0E2040;
L_0E1FA6:
    if (!(*(uint32_t*)(&g[333] + (l[2])*4))) goto L_0E202C;
L_0E1FBC:
    script_2347(*(uint32_t*)(&g[333] + (l[2])*4), 2, 2000);
    SetUpdateScript(*(uint32_t*)(&g[333] + (l[2])*4), 1723);
    script_2086(*(uint32_t*)(&g[333] + (l[2])*4));
L_0E202C:
    (*(uint32_t*)(&l[2]))++;
    goto L_0E1F90;
L_0E2040:
    script_452(g[417], 1);
    g[991] = 2128;
    g[992] = 2127;
    g[985] = 9133;
    g[988] = 9134;
    g[983] = 9135;
    g[733] = 0;
    switch (g[2114]) {
      case 0: goto L_0E21F0;
      case 1: goto L_0E229A;
      case 2: goto L_0E22F8;
      default: goto L_0E21FE;
    }
L_0E20E2:
    script_2133(*(uint32_t*)(&g[273] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (5)*4), 0);
    goto L_0E21FE;
L_0E2180:
    script_2133(*(uint32_t*)(&g[273] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[53] + (0)*4), 0);
    goto L_0E21FE;
L_0E21D2:
    nop();
    goto L_0E21FE;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000E21DA..0x000E21FE, owner L_0E20CC --- */
/*   [ 0] 0x000E21DA: tag=0x00dc value=0 -> L_0E21F0 (delta +22) flag=0 */
/*   [ 1] 0x000E21E6: tag=0x00dc value=1 -> L_0E229A (delta +180) flag=0 */
/*   [ 2] 0x000E21F2: tag=0x00dc value=2 -> L_0E22F8 (delta +262) flag=0 */

L_0E21FE:
    script_329(1);
    script_314(9123, 1);
    script_2572();
