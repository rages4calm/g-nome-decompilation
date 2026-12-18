/* G-NOME script resource #9165 (script ordinal 2143)
 * script-image virtual address (relative): 0x000E4A3E; size 0x924 (2340 bytes)
 * file offset 0x000FE0F3; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 1;
    g[973] = ARRAY_GET(l[1], l[3], 1);
    g[973] = g[1];
    SetProperty(g[973], 47, 2242);
    script_2530(18, 9171, g[2489]);
    script_2094(g[1], 3, 3, 1);
    script_2094(g[5], 3, 3, -1);
    script_2094(g[2], 3, 3, -1);
    script_353(g[2], 0);
    script_353(g[5], 1);
    script_318(g[2]);
    script_319(g[5]);
    script_2093(&g[53], 7, 3, 3, -1);
    script_2093(&g[273], 5, 3, 3, 0);
    script_2094(g[397], 3, 3, -1);
    script_2094(g[419], 3, 3, -1);
    script_2098(&g[273], 5, g[419]);
    script_2104(&g[53], 7);
    script_2104(&g[273], 5);
    script_2105(g[2]);
    script_2105(g[1]);
    script_2105(g[5]);
    script_2094(g[373], 3, 3, 0);
    script_2103(g[373], g[349]);
    SCHEDULE_CALLBACK(id=19, a1=1791, a2=5000, arg4=0);
    script_2093(&g[13], 8, 0, 0, -1);
    l[2] = 0;
L_0E4DDA:
    if (!(l[2] < 3)) goto L_0E4E94;
L_0E4DF0:
    insertTask(*(uint32_t*)(&g[13] + (l[2])*4), 2016, 3, g[397], 2000, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (l[2])*4), 2019, 2, g[397], 0, 0, 0, 0, 0);
    (*(uint32_t*)(&l[2]))++;
    goto L_0E4DDA;
L_0E4E94:
    insertTask(*(uint32_t*)(&g[13] + (3)*4), 2016, 3, *(uint32_t*)(&g[625] + (0)*4), 300, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (3)*4), 2019, 2, g[419], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (3)*4), 2024, 1, 4000, 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (4)*4), 2016, 3, *(uint32_t*)(&g[625] + (0)*4), 300, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (4)*4), 2019, 2, g[419], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (4)*4), 2024, 1, 4000, 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (5)*4), 2016, 4, *(uint32_t*)(&g[625] + (1)*4), 300, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (5)*4), 2016, 3, *(uint32_t*)(&g[625] + (2)*4), 300, 150, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (5)*4), 2019, 2, g[419], 0, 0, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (5)*4), 2024, 1, 4000, 0, 0, 0, 0, 0);
    script_329(1);
    g[985] = 9167;
    g[984] = 9168;
    g[708] = 0;
    g[710] = 0;
    g[2488] = 10;
    script_9169(6);
    script_9169(7);
    g[2487] = 8;
    switch (g[2114]) {
      case 0: goto L_0E531E;
      case 1: goto L_0E53A0;
      case 2: goto L_0E53EA;
      default: goto L_0E532C;
    }
L_0E524C:
    script_2133(*(uint32_t*)(&g[13] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    g[2487] = 6;
    g[2488] = 10;
    goto L_0E532C;
L_0E52C2:
    script_2133(*(uint32_t*)(&g[13] + (0)*4), 0);
    g[2487] = 7;
    goto L_0E532C;
L_0E5300:
    nop();
    goto L_0E532C;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000E5308..0x000E532C, owner L_0E5236 --- */
/*   [ 0] 0x000E5308: tag=0x00dc value=0 -> L_0E531E (delta +22) flag=0 */
/*   [ 1] 0x000E5314: tag=0x00dc value=1 -> L_0E53A0 (delta +140) flag=0 */
/*   [ 2] 0x000E5320: tag=0x00dc value=2 -> L_0E53EA (delta +202) flag=0 */

L_0E532C:
    script_314(9163, 0);
    script_2572();
