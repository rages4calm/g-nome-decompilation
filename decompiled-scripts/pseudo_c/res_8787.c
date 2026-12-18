/* G-NOME script resource #8787 (script ordinal 1904)
 * script-image virtual address (relative): 0x000C969E; size 0x33A (826 bytes)
 * file offset 0x000E2D53; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[73] + (0)*4))) goto L_0C98E6;
L_0C96B4:
    insertTask(*(uint32_t*)(&g[73] + (0)*4), 2016, 4, *(uint32_t*)(&g[625] + (4)*4), 100, 30, 0, 0, 0);
    if (!(g[397])) goto L_0C975A;
L_0C9712:
    insertTask(*(uint32_t*)(&g[73] + (0)*4), 2016, 3, g[397], 200, 30, 0, 0, 0);
L_0C975A:
    insertTask(*(uint32_t*)(&g[73] + (0)*4), 2016, 2, *(uint32_t*)(&g[625] + (3)*4), 100, 30, 0, 0, 0);
    if (!(*(uint32_t*)(&g[73] + (1)*4))) goto L_0C97F8;
L_0C97BE:
    script_2349(*(uint32_t*)(&g[73] + (1)*4), *(uint32_t*)(&g[73] + (0)*4), 2, 750, 2000);
L_0C97F8:
    if (!(*(uint32_t*)(&g[73] + (2)*4))) goto L_0C9848;
L_0C980E:
    script_2349(*(uint32_t*)(&g[73] + (2)*4), *(uint32_t*)(&g[73] + (0)*4), 2, 750, 2000);
L_0C9848:
    script_314(8771, 1);
    SetUpdateScript(*(uint32_t*)(&g[73] + (0)*4), 8789);
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2130(*(uint32_t*)(&g[625] + (2)*4));
    g[987] = 8784;
    goto L_0C99D8;
L_0C98E6:
    if (!(g[397])) goto L_0C9964;
L_0C98F6:
    script_2345(*(uint32_t*)(&g[73] + (1)*4), g[397], 3, 100, 30);
    script_2345(*(uint32_t*)(&g[73] + (2)*4), g[397], 3, 100, 30);
    goto L_0C99D8;
L_0C9964:
    script_2345(*(uint32_t*)(&g[73] + (1)*4), *(uint32_t*)(&g[625] + (4)*4), 3, 100, 30);
    script_2345(*(uint32_t*)(&g[73] + (2)*4), *(uint32_t*)(&g[625] + (4)*4), 3, 100, 30);
