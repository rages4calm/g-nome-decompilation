/* G-NOME script resource #9370 (script ordinal 2278)
 * script-image virtual address (relative): 0x000F1E42; size 0x596 (1430 bytes)
 * file offset 0x0010B4F7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4);
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 5950);
    script_2530(43, 9378, g[2509]);
    script_5942();
    script_2094(g[397], 3, 3, 0);
    SetProperty(g[397], 47, 5950);
    script_2094(g[399], 1, 1, 0);
    SetProperty(g[399], 47, 5950);
    script_2094(g[401], 2, 2, 0);
    SetProperty(g[401], 47, 5950);
    script_2094(g[403], 0, 0, 0);
    SetProperty(g[403], 47, 5950);
    script_2103(g[373], g[349]);
    SetProperty(g[373], 47, 5950);
    script_2103(g[374], g[350]);
    SetProperty(g[374], 47, 5950);
    script_2103(g[375], g[351]);
    SetProperty(g[375], 47, 5950);
    script_2103(g[376], g[352]);
    SetProperty(g[376], 47, 5950);
    script_2097(g[373], 0, 0);
    script_2097(g[374], 0, 0);
    script_2097(g[375], 0, 0);
    script_2097(g[376], 0, 0);
    script_2097(g[397], 0, 0);
    script_2097(g[399], 0, 0);
    script_2097(g[401], 0, 0);
    script_2097(g[403], 0, 0);
    script_2095(g[349], 2, -1000);
    script_2095(g[350], 3, -1000);
    script_2095(g[351], 0, -1000);
    script_2095(g[352], 1, -1000);
    script_2096(&g[758], 8, 77, 0);
    script_2096(&g[758], 8, 47, 5950);
    script_5953(g[1982], g[1986], 0);
    SCHEDULE_CALLBACK(id=19, a1=9375, a2=6000, arg4=0);
    g[984] = 9372;
    g[983] = 9373;
    g[994] = 9376;
    script_3847(6);
    script_2572();
