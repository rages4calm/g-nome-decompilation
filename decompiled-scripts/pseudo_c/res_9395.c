/* G-NOME script resource #9395 (script ordinal 2301)
 * script-image virtual address (relative): 0x000F4CB6; size 0x3DE (990 bytes)
 * file offset 0x0010E36B; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4);
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 5950);
    script_2530(44, 9400, g[2511]);
    script_5942();
    script_2094(g[397], 0, 0, 0);
    SetProperty(g[397], 47, 5950);
    script_2094(g[399], 3, 1, 0);
    SetProperty(g[399], 47, 5950);
    script_2056(g[397], 20);
    script_2056(g[399], 20);
    script_2094(*(uint32_t*)(&g[283] + (0)*4), 0, 0, 0);
    SetProperty(*(uint32_t*)(&g[283] + (0)*4), 47, 5950);
    script_2094(*(uint32_t*)(&g[283] + (1)*4), 3, 1, 0);
    SetProperty(*(uint32_t*)(&g[283] + (1)*4), 47, 5950);
    script_2094(g[373], 2, 2, 0);
    SetProperty(g[373], 47, 5950);
    script_2094(g[374], 2, 2, 0);
    SetProperty(g[374], 47, 5950);
    script_2103(g[373], g[349]);
    script_2103(g[374], g[350]);
    script_2096(&g[758], 8, 77, 0);
    script_2096(&g[758], 8, 47, 5950);
    script_5953(g[1982], g[1986], 2);
    g[985] = 9398;
    g[984] = 9397;
    script_3847(5);
    script_2572();
