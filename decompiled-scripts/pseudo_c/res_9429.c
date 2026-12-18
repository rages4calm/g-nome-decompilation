/* G-NOME script resource #9429 (script ordinal 2332)
 * script-image virtual address (relative): 0x000F837A; size 0x226 (550 bytes)
 * file offset 0x00111A2F; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4);
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 5950);
    script_2530(47, 9436, g[2515]);
    script_5942();
    script_2094(g[397], 2, 3, 0);
    SetProperty(g[397], 47, 5950);
    script_2056(g[397], 0);
    script_2096(&g[758], 8, 77, 0);
    script_2096(&g[758], 8, 47, 5950);
    script_5953(g[1982], g[1986], 2);
    g[985] = 9431;
    g[984] = 9432;
    g[983] = 9433;
    SetUpdateScript(g[397], 9434);
    g[2514] = -1;
    script_3847(5);
    script_2572();
