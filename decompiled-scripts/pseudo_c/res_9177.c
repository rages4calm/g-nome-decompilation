/* G-NOME script resource #9177 (script ordinal 2153)
 * script-image virtual address (relative): 0x000E65C2; size 0xD44 (3396 bytes)
 * file offset 0x000FFC77; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = *(uint32_t*)(&g[93] + (0)*4);
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(19, 9202, g[2493]);
    script_2131(0);
    script_2132(&g[13], 3, 1);
    script_2133(g[1], 1);
    script_2133(g[2], 1);
    script_2133(g[5], 1);
    script_2133(g[349], 1);
    script_2133(g[350], 1);
    script_2133(g[351], 1);
    script_2133(g[352], 1);
    script_9191(1);
    script_2112(&g[467], 16, 1);
    script_2112(&g[499], 16, 1);
    script_2094(g[1], 0, 7, 1);
    script_2094(g[2], 0, 7, -1);
    script_2094(g[5], 0, 7, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 7, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 7, g[2]);
    script_2094(*(uint32_t*)(&g[13] + (2)*4), 0, 7, g[5]);
    script_1656(g[1], 26, 5, 1);
    script_1656(g[1], 32, 1, 2);
    script_1656(g[2], 26, 5, 1);
    script_1656(g[5], 26, 5, 1);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_353(*(uint32_t*)(&g[13] + (2)*4), 1);
    script_318(g[2]);
    script_319(g[5]);
    script_2104(&g[13], 3);
    script_2105(g[1]);
    script_2105(g[2]);
    script_2105(g[5]);
    script_2093(&g[73], 8, 1, 1, -1);
    script_2093(&g[33], 8, 2, 2, -1);
    script_2094(g[373], 0, 7, 0);
    script_2094(g[374], 0, 7, 0);
    script_2094(g[375], 0, 7, 0);
    script_2094(g[376], 0, 7, 0);
    script_2094(g[595], 2, 7, 0);
    script_2111(&g[467], 16, g[595]);
    script_2111(&g[499], 16, g[595]);
    script_2112(&g[467], 16, 1);
    script_2112(&g[499], 16, 1);
    script_2103(g[373], g[349]);
    script_2103(g[374], g[350]);
    script_2103(g[375], g[351]);
    script_2103(g[376], g[352]);
    script_2095(g[713], 0, 0);
    script_2095(g[397], 1, 0);
    script_324(g[713], 9, 201);
    script_324(g[397], 9, 190);
    script_324(g[595], 9, 196);
    SCHEDULE_CALLBACK(id=19, a1=9178, a2=5000, arg4=0);
    script_329(1);
    script_452(g[713], 2);
    script_452(g[397], 1);
    script_452(*(uint32_t*)(&g[625] + (0)*4), 3);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9200);
    SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 9182);
    SetProperty(*(uint32_t*)(&g[625] + (4)*4), 2, 9182);
    script_436(*(uint32_t*)(&g[625] + (4)*4), 800);
    script_436(*(uint32_t*)(&g[625] + (3)*4), 800);
    SetProperty(g[367], 2, 9192);
    SetProperty(g[369], 2, 9194);
    SetProperty(g[361], 2, 9196);
    SetProperty(g[357], 2, 9198);
    script_436(g[367], 150);
    script_436(g[371], 150);
    script_436(g[363], 150);
    script_436(g[359], 150);
    g[985] = 9190;
    g[984] = 9188;
    g[2490] = 0;
    g[2492] = 0;
    g[2491] = 0;
    script_9191(1);
    switch (g[2114]) {
      case 0: goto L_0E72C2;
      case 1: goto L_0E73AC;
      case 2: goto L_0E74BA;
      default: goto L_0E72D0;
    }
L_0E7086:
    CLEAR_CALLBACKS(id=19, mode=0);
    SCHEDULE_CALLBACK(id=19, a1=9179, a2=5000, arg4=0);
    script_2133(*(uint32_t*)(&g[33] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), 0);
    script_2133(*(uint32_t*)(&g[73] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[73] + (5)*4), 0);
    goto L_0E72D0;
L_0E7164:
    CLEAR_CALLBACKS(id=19, mode=0);
    SCHEDULE_CALLBACK(id=19, a1=9178, a2=5000, arg4=0);
    script_2133(*(uint32_t*)(&g[33] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), 0);
    script_2133(*(uint32_t*)(&g[73] + (2)*4), 0);
    script_2133(*(uint32_t*)(&g[73] + (5)*4), 0);
    script_1669(g[1], 26, 3);
    goto L_0E72D0;
L_0E7266:
    CLEAR_CALLBACKS(id=19, mode=0);
    SCHEDULE_CALLBACK(id=19, a1=9178, a2=5000, arg4=0);
    script_1669(g[1], 26, 1);
    nop();
    goto L_0E72D0;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000E72AC..0x000E72D0, owner L_0E7070 --- */
/*   [ 0] 0x000E72AC: tag=0x00dc value=0 -> L_0E72C2 (delta +22) flag=0 */
/*   [ 1] 0x000E72B8: tag=0x00dc value=1 -> L_0E73AC (delta +244) flag=0 */
/*   [ 2] 0x000E72C4: tag=0x00dc value=2 -> L_0E74BA (delta +502) flag=0 */

L_0E72D0:
    script_314(9175, 0);
    script_2572();
