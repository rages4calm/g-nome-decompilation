/* G-NOME script resource #8969 (script ordinal 2027)
 * script-image virtual address (relative): 0x000D58B4; size 0x1AE (430 bytes)
 * file offset 0x000EEF69; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2469]) && l[0] == *(uint32_t*)(&g[33] + (4)*4))) goto L_0D5A62;
L_0D58DC:
    g[5] = script_2120(g[11], 0, 0, -1, 0);
    g[2469] = 1;
    SetProperty(g[5], 40, 600);
    SetProperty(g[5], 114, 600);
    script_319(g[5]);
    setCurrentTask(g[5], 2016, 2, *(uint32_t*)(&g[625] + (0)*4), 0, 100, 0, 0, 0);
    insertTask(g[5], 2024, 1, 0, 1000, 0, 0, 0, 0);
    g[987] = 17;
    script_8318(5, 2);
    script_2130(*(uint32_t*)(&g[625] + (3)*4));
