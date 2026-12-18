/* G-NOME script resource #8754 (script ordinal 1878)
 * script-image virtual address (relative): 0x000C726A; size 0x638 (1592 bytes)
 * file offset 0x000E091F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1207] = 8752;
    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    g[973] = g[1];
    script_2530(2, 8767, g[2437]);
    SetProperty(g[973], 47, 2242);
    script_2094(g[1], 0, 0, 1);
    script_2094(*(uint32_t*)(&g[73] + (0)*4), 1, 1, 0);
    script_2094(*(uint32_t*)(&g[73] + (1)*4), 1, 1, *(uint32_t*)(&g[173] + (3)*4));
    script_2094(*(uint32_t*)(&g[73] + (2)*4), 1, 1, *(uint32_t*)(&g[173] + (4)*4));
    script_2094(*(uint32_t*)(&g[73] + (3)*4), 1, 1, *(uint32_t*)(&g[173] + (5)*4));
    script_2093(&g[253], 1, 1, 1, -1000);
    script_2093(&g[173], 6, 1, 1, -1);
    script_2094(g[373], 1, 3, 0);
    script_2097(*(uint32_t*)(&g[73] + (0)*4), 0, 0);
    script_2103(g[373], g[349]);
    script_452(g[373], 1);
    l[3] = 0;
L_0C7514:
    if (!(l[3] < 3)) goto L_0C759E;
L_0C752A:
    script_2344(*(uint32_t*)(&g[173] + (l[3])*4), *(uint32_t*)(&g[73] + (0)*4), 1, 2000, 2000);
    script_2346(*(uint32_t*)(&g[73] + (l[3])*4), 1);
    (*(uint32_t*)(&l[3]))++;
    goto L_0C7514;
L_0C759E:
    script_2121(*(uint32_t*)(&g[173] + (2)*4), *(uint32_t*)(&g[73] + (0)*4));
    script_2347(*(uint32_t*)(&g[253] + (0)*4), 1, 500);
    SetProperty(g[349], 47, 2280);
    script_389(0, 1000);
    script_389(1, 17000);
    script_329(1);
    g[983] = 8764;
    g[984] = 8758;
    g[985] = 8762;
    g[987] = 8756;
    g[709] = 0;
    g[2435] = 0;
    g[2434] = 0;
    SCHEDULE_CALLBACK(id=19, a1=1787, a2=5000, arg4=0);
    SetProperty(g[349], 42, 1);
    SetProperty(g[359], 2, 8763);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8759);
    switch (g[2114]) {
      case 0: goto L_0C7844;
      case 1: goto L_0C78A0;
      case 2: goto L_0C78D6;
      default: goto L_0C7852;
    }
L_0C778A:
    script_2133(*(uint32_t*)(&g[173] + (2)*4), 0);
    script_1669(g[1], 26, 3);
    goto L_0C7852;
L_0C77DA:
    script_1669(g[1], 26, 3);
    goto L_0C7852;
L_0C7804:
    script_1669(g[1], 26, 1);
    goto L_0C7852;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000C782E..0x000C7852, owner L_0C7774 --- */
/*   [ 0] 0x000C782E: tag=0x00dc value=0 -> L_0C7844 (delta +22) flag=0 */
/*   [ 1] 0x000C783A: tag=0x00dc value=1 -> L_0C78A0 (delta +102) flag=0 */
/*   [ 2] 0x000C7846: tag=0x00dc value=2 -> L_0C78D6 (delta +144) flag=0 */

L_0C7852:
    script_341(0);
    script_314(8747, 0);
    script_2572();
