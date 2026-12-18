/* G-NOME script resource #9360 (script ordinal 2269)
 * script-image virtual address (relative): 0x000F0718; size 0x4FA (1274 bytes)
 * file offset 0x00109DCD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4);
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 5950);
    script_2530(41, 9365, g[2508]);
    script_5942();
    script_2093(&g[273], 4, 3, 1, 0);
    script_2096(&g[273], 4, 47, 5950);
    script_2094(g[381], 3, 1, 0);
    SetProperty(g[381], 47, 5950);
    script_2094(g[385], 3, 1, 0);
    SetProperty(g[385], 47, 5950);
    script_2094(g[419], 3, 1, 0);
    SetProperty(g[419], 47, 5950);
    script_2094(g[397], 3, 1, -1000);
    script_2093(&g[427], 11, 3, 1, -1000);
    SetProperty(g[397], 47, 5950);
    script_2098(&g[273], 4, g[419]);
    script_2098(&g[427], 11, g[419]);
    script_2109(g[381], g[385]);
    script_2109(g[419], g[385]);
    script_2109(g[397], g[385]);
    script_2096(&g[758], 8, 77, 0);
    script_2096(&g[758], 8, 47, 5950);
    script_5953(g[1982], g[1986], 2);
    l[3] = 0;
L_0F0AB0:
    if (!(l[3] < 8)) goto L_0F0B9A;
L_0F0AC6:
    if (!(*(uint32_t*)(&g[758] + (l[3])*4) && GetProperty(*(uint32_t*)(&g[758] + (l[3])*4), 54) == 0)) goto L_0F0B26;
L_0F0B06:
    script_2105(*(uint32_t*)(&g[758] + (l[3])*4));
L_0F0B26:
    if (!(*(uint32_t*)(&g[738] + (l[3])*4) && GetProperty(*(uint32_t*)(&g[738] + (l[3])*4), 54) == 0)) goto L_0F0B86;
L_0F0B66:
    script_2105(*(uint32_t*)(&g[738] + (l[3])*4));
L_0F0B86:
    (*(uint32_t*)(&l[3]))++;
    goto L_0F0AB0;
L_0F0B9A:
    g[985] = 9363;
    g[994] = 9362;
    g[984] = 5994;
    g[710] = 0;
    script_3847(0);
    script_2572();
