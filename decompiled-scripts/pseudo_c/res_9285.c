/* G-NOME script resource #9285 (script ordinal 2229)
 * script-image virtual address (relative): 0x000EE6F2; size 0x24E (590 bytes)
 * file offset 0x00107DA7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 2242);
    script_2530(31, 9294, g[2502]);
    g[973] = *(uint32_t*)(&g[13] + (0)*4);
    script_2094(g[1], 0, 0, 1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, g[1]);
    script_2094(g[397], 3, 3, 0);
    script_1657(*(uint32_t*)(&g[13] + (0)*4), 5, 7, 10);
    SetProperty(*(uint32_t*)(&g[625] + (0)*4), 2, 9287);
    g[985] = 9289;
    g[987] = 9288;
    g[983] = 9290;
    script_329(1);
    AUDIO_STOP_CD();
    script_340(g[2500], 0, 4000);
    g[2501] = ObjectDistance(g[973], g[397]);
    SetUpdateScript(g[973], 9292);
    script_2572();
