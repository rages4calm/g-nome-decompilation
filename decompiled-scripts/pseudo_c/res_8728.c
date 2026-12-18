/* G-NOME script resource #8728 (script ordinal 1861)
 * script-image virtual address (relative): 0x000C5E0E; size 0x1CA (458 bytes)
 * file offset 0x000DF4C3; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(g[1], 35, 2000);
    insertTask(g[1], 2016, 15, *(uint32_t*)(&g[625] + (0)*4), 300, 1000, 0, 0, 0);
    insertTask(g[1], 2016, 14, *(uint32_t*)(&g[625] + (1)*4), 300, 1000, 0, 0, 0);
    insertTask(g[1], 2016, 13, *(uint32_t*)(&g[625] + (2)*4), 200, 1000, 0, 0, 0);
    insertTask(g[1], 2016, 5, *(uint32_t*)(&g[13] + (0)*4), 0, 1000, 0, 0, 0);
    script_2062(g[1], 1000);
    SetProperty(g[1], 69, 1);
    script_1227(g[1]);
    script_1225();
    g[984] = 8729;
