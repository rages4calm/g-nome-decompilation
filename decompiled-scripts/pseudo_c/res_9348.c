/* G-NOME script resource #9348 (script ordinal 2258)
 * script-image virtual address (relative): 0x000EFEE4; size 0x1A4 (420 bytes)
 * file offset 0x00109599; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[973] && l[0] == *(uint32_t*)(&g[13] + (0)*4))) goto L_0F0088;
L_0EFF12:
    script_2064(*(uint32_t*)(&g[13] + (0)*4), 100);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 15, *(uint32_t*)(&g[625] + (0)*4), 250, 120, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 14, *(uint32_t*)(&g[625] + (1)*4), 250, 120, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[13] + (0)*4), 2016, 13, *(uint32_t*)(&g[625] + (2)*4), 250, 120, 0, 0, 0);
    g[993] = 0;
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 9349);
    script_1656(g[1], 26, 5, 1);
