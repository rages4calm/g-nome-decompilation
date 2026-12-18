/* G-NOME script resource #8880 (script ordinal 1969)
 * script-image virtual address (relative): 0x000CF51C; size 0x812 (2066 bytes)
 * file offset 0x000E8BD1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    SetProperty(g[973], 47, 2242);
    script_2530(7, 8894, g[2464]);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[2]);
    script_318(g[2]);
    SetProperty(g[2], 125, 3);
    script_2348(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[13] + (0)*4), 1, 500, 150);
    script_353(*(uint32_t*)(&g[13] + (1)*4), 0);
    script_2093(&g[33], 8, 2, 2, -1);
    l[2] = 0;
L_0CF710:
    if (!(l[2] < 8)) goto L_0CF7B2;
L_0CF726:
    if (!(l[2] == 4 || l[2] == 3)) goto L_0CF774;
L_0CF74E:
    script_8887(*(uint32_t*)(&g[33] + (l[2])*4));
    goto L_0CF79E;
L_0CF774:
    script_2347(*(uint32_t*)(&g[33] + (l[2])*4), 1, 3500);
L_0CF79E:
    (*(uint32_t*)(&l[2]))++;
    goto L_0CF710;
L_0CF7B2:
    script_2093(&g[263], 2, 2, 2, -1);
    script_2097(*(uint32_t*)(&g[263] + (0)*4), 0, 0);
    script_2056(*(uint32_t*)(&g[263] + (0)*4), 0);
    script_2347(*(uint32_t*)(&g[263] + (0)*4), 1, 3500);
    script_2347(*(uint32_t*)(&g[263] + (1)*4), 1, 3500);
    script_2094(g[381], 2, 2, 0);
    SetUpdateScript(g[381], 1723);
    script_2094(g[385], 2, 2, 0);
    script_2094(g[373], 2, 2, 0);
    script_2094(g[374], 2, 2, 0);
    script_2103(g[373], g[349]);
    script_2103(g[374], g[350]);
    script_2109(g[385], g[385]);
    script_2109(g[381], g[385]);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (7)*4), 0);
    script_2133(g[381], 0);
    script_2133(g[385], 0);
    SCHEDULE_CALLBACK(id=18, a1=8882, a2=5000, arg4=0);
    script_329(1);
    script_452(g[350], 1);
    script_452(g[381], 2);
    script_452(*(uint32_t*)(&g[625] + (0)*4), 3);
    script_3820(*(uint32_t*)(&g[625] + (0)*4), *(uint32_t*)(&g[625] + (0)*4), 500, -1);
    SetProperty(g[361], 2, 8885);
    g[985] = 8888;
    g[984] = 8884;
    g[983] = 8889;
    g[987] = 8890;
    g[1221] = 8892;
    g[995] = 8886;
    g[2463] = 0;
    g[2462] = 0;
    script_340(8878, 0, 4000);
    SCHEDULE_CALLBACK(id=19, a1=8883, a2=8000, arg4=0);
    switch (g[2114]) {
      case 0: goto L_0CFD0A;
      case 1: goto L_0CFD8E;
      case 2: goto L_0CFDEC;
      default: goto L_0CFD18;
    }
L_0CFC22:
    script_2133(*(uint32_t*)(&g[33] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (5)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (7)*4), 0);
    goto L_0CFD18;
L_0CFC9A:
    script_2133(*(uint32_t*)(&g[33] + (0)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (7)*4), 0);
    goto L_0CFD18;
L_0CFCEC:
    nop();
    goto L_0CFD18;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000CFCF4..0x000CFD18, owner L_0CFC0C --- */
/*   [ 0] 0x000CFCF4: tag=0x00dc value=0 -> L_0CFD0A (delta +22) flag=0 */
/*   [ 1] 0x000CFD00: tag=0x00dc value=1 -> L_0CFD8E (delta +142) flag=0 */
/*   [ 2] 0x000CFD0C: tag=0x00dc value=2 -> L_0CFDEC (delta +224) flag=0 */

L_0CFD18:
    script_2572();
