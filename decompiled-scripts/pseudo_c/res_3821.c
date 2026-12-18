/* G-NOME script resource #3821 (script ordinal 1004)
 * script-image virtual address (relative): 0x0005D30E; size 0x220 (544 bytes)
 * file offset 0x000769C3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_05D52E;
L_05D324:
    l[3] = GetProperty(l[1], 8);
    if (!(l[3] > -1)) goto L_05D3A6;
L_05D362:
    script_8318(l[3], 2);
    SetProperty(l[1], 8, 0);
L_05D3A6:
    if (!(g[1238] && *(uint32_t*)(&g[1233] + (g[1238])*4) == GetProperty(l[1], 7))) goto L_05D514;
L_05D3E0:
    script_454();
    if (!(*(uint32_t*)(&g[1233] + (g[1238])*4) && GetProperty(g[973], 69))) goto L_05D514;
L_05D42A:
    l[4] = getHighestPriority(g[973]) + 1;
    l[5] = script_2345(g[973], *(uint32_t*)(&g[1233] + (g[1238])*4), l[4], 100, 100);
    if (!(l[5] > -1)) goto L_05D514;
L_05D4A2:
    SetProperty(g[973], 69, *(uint32_t*)(&g[1233] + (g[1238])*4));
    SetProperty(g[973], 18, 500);
    SetProperty(g[973], 19, 0);
L_05D514:
    script_2130(l[1]);
