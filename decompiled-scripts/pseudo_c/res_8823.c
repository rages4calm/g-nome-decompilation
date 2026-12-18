/* G-NOME script resource #8823 (script ordinal 1931)
 * script-image virtual address (relative): 0x000CB996; size 0x7E6 (2022 bytes)
 * file offset 0x000E504B; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    script_2530(5, 8834, g[2450]);
    ObjectSetState(*(uint32_t*)(&g[13] + (0)*4), 1);
    script_2094(g[1], 0, 0, 1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    SetProperty(*(uint32_t*)(&g[13] + (0)*4), 40, 16000);
    SetProperty(*(uint32_t*)(&g[13] + (0)*4), 114, 16000);
    script_2105(*(uint32_t*)(&g[13] + (0)*4));
    script_2105(g[1]);
    l[2] = 0;
L_0CBAF2:
    if (!(l[2] < 5)) goto L_0CBC72;
L_0CBB08:
    script_2094(*(uint32_t*)(&g[253] + (l[2])*4), 1, 1, -1);
    script_2056(*(uint32_t*)(&g[253] + (l[2])*4), 20);
    script_2105(*(uint32_t*)(&g[253] + (l[2])*4));
    if (!(*(uint32_t*)(&g[253] + (l[2])*4))) goto L_0CBBE4;
L_0CBB94:
    script_2106(*(uint32_t*)(&g[253] + (l[2])*4), 3000);
    script_2347(*(uint32_t*)(&g[253] + (l[2])*4), 4, 3000);
L_0CBBE4:
    script_2094(*(uint32_t*)(&g[73] + (l[2])*4), 1, 1, -1);
    script_2105(*(uint32_t*)(&g[73] + (l[2])*4));
    script_2347(*(uint32_t*)(&g[73] + (l[2])*4), 4, 3000);
    (*(uint32_t*)(&l[2]))++;
    goto L_0CBAF2;
L_0CBC72:
    script_2094(g[419], 1, 1, 0);
    script_2094(g[385], 1, 1, -1000);
    script_2094(g[373], 1, 1, -1);
    script_2056(g[419], 20);
    script_2056(g[385], 20);
    script_2098(&g[253], 5, g[419]);
    script_2109(g[419], g[385]);
    script_2109(g[373], g[385]);
    script_2108(&g[253], 5, g[385]);
    script_2103(g[373], g[349]);
    SCHEDULE_CALLBACK(id=19, a1=1787, a2=5000, arg4=0);
    script_2105(g[419]);
    script_2105(g[385]);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 150);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8830);
    script_452(g[349], 1);
    script_329(1);
    g[985] = 8831;
    g[992] = 8827;
    g[988] = 8826;
    g[2446] = 0;
    g[2449] = 0;
    g[2447] = 0;
    g[2448] = 0;
    switch (g[2114]) {
      case 0: goto L_0CC0FE;
      case 1: goto L_0CC1B0;
      case 2: goto L_0CC23E;
      default: goto L_0CC10C;
    }
L_0CBF3C:
    script_2133(*(uint32_t*)(&g[73] + (0)*4), 0);
    script_2095(g[373], 1, 0);
    script_2056(g[373], 0);
    script_2097(g[419], 0, 0);
    g[709] = 4;
    goto L_0CC10C;
L_0CBFE2:
    script_2097(g[419], 0, -1);
    script_2095(g[373], 1, 0);
    script_2056(g[373], 0);
    g[709] = 5;
    goto L_0CC10C;
L_0CC064:
    script_2109(g[373], g[385]);
    script_2097(g[373], 0, -1);
    script_2097(g[419], 0, -1);
    g[709] = 6;
    goto L_0CC10C;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000CC0E8..0x000CC10C, owner L_0CBF26 --- */
/*   [ 0] 0x000CC0E8: tag=0x00dc value=0 -> L_0CC0FE (delta +22) flag=0 */
/*   [ 1] 0x000CC0F4: tag=0x00dc value=1 -> L_0CC1B0 (delta +188) flag=0 */
/*   [ 2] 0x000CC100: tag=0x00dc value=2 -> L_0CC23E (delta +318) flag=0 */

L_0CC10C:
    script_314(8817, 0);
    if (!(g[2077])) goto L_0CC166;
L_0CC13C:
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 8832);
L_0CC166:
    script_2572();
