/* G-NOME script resource #8850 (script ordinal 1946)
 * script-image virtual address (relative): 0x000CD2A2; size 0x780 (1920 bytes)
 * file offset 0x000E6957; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    g[973] = g[1];
    SetProperty(g[973], 47, 2242);
    script_2530(6, 8869, g[2461]);
    g[1834] = g[1834] - 1000;
    script_2094(g[1], 0, 0, 1);
    script_2094(g[2], 0, 0, -1);
    script_2093(&g[13], 4, 0, 0, 0);
    script_318(g[2]);
    script_353(g[2], 0);
    script_2093(&g[33], 4, 2, 2, -1);
    script_2093(&g[193], 2, 2, 2, -1);
    script_2097(*(uint32_t*)(&g[33] + (2)*4), 0, 0);
    script_2097(*(uint32_t*)(&g[33] + (3)*4), 0, 0);
    script_2094(*(uint32_t*)(&g[263] + (0)*4), 2, 2, 0);
    script_2094(g[713], 2, 2, 0);
    script_2094(g[419], 2, 2, -1);
    script_2094(g[713], 2, 2, 0);
    script_2094(*(uint32_t*)(&g[263] + (0)*4), 2, 2, 0);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 8852);
    SetProperty(*(uint32_t*)(&g[625] + (1)*4), 2, 8852);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 1000);
    script_436(*(uint32_t*)(&g[625] + (1)*4), 1000);
    SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 8854);
    SetProperty(*(uint32_t*)(&g[625] + (5)*4), 2, 8854);
    script_436(*(uint32_t*)(&g[625] + (3)*4), 1000);
    script_436(*(uint32_t*)(&g[625] + (6)*4), 1000);
    SetProperty(*(uint32_t*)(&g[625] + (6)*4), 2, 8856);
    g[2451] = 0;
    g[2452] = 0;
    script_2133(*(uint32_t*)(&g[13] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[13] + (4)*4), 0);
    script_2132(&g[33], 4, 0);
    script_2133(g[419], 0);
    script_2133(*(uint32_t*)(&g[263] + (0)*4), 0);
    script_2133(g[713], 0);
    script_2133(g[711], 0);
    script_2132(&g[193], 2, 0);
    script_329(1);
    script_340(8848, 0, 4000);
    script_452(*(uint32_t*)(&g[625] + (4)*4), 1);
    script_3820(*(uint32_t*)(&g[625] + (4)*4), *(uint32_t*)(&g[625] + (4)*4), 600, -1);
    script_452(*(uint32_t*)(&g[625] + (2)*4), 2);
    script_436(*(uint32_t*)(&g[625] + (2)*4), 1000);
    g[984] = 8863;
    g[985] = 8853;
    g[983] = 8864;
    g[987] = 8865;
    g[2460] = 0;
    g[2453] = 0;
    script_314(8838, 0);
    l[3] = 0;
L_0CD9CA:
    if (!(l[3] < 6)) goto L_0CDA0C;
L_0CD9E0:
    *(uint32_t*)(&g[2454] + l[3]*4) = 0;
    (*(uint32_t*)(&l[3]))++;
    goto L_0CD9CA;
L_0CDA0C:
    script_2572();
