/* G-NOME script resource #454 (script ordinal 151)
 * script-image virtual address (relative): 0x00009E84; size 0x1D6 (470 bytes)
 * file offset 0x00023539; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1238];
L_009E96:
    if (!(l[0] < 5)) goto L_00A05A;
L_009EAC:
    l[0] = (l[0] + 1) % 5;
    if (!(l[0] == 0)) goto L_009EF4;
L_009EE0:
    g[1238] = 0;
    return; /* halt */
L_009EF4:
    if (!(*(uint32_t*)(&g[1233] + (l[0])*4))) goto L_00A054;
L_009F0A:
    g[1238] = l[0];
    script_334(*(uint32_t*)(&g[1239] + (l[0])*4), 1, 1, 1);
    l[1] = *(uint32_t*)(&g[1233] + (g[1238])*4);
    if (!(l[1] && GetProperty(g[973], 69))) goto L_00A052;
L_009F92:
    clearTaskList(g[973]);
    l[2] = 2;
    l[3] = script_2345(g[973], l[1], l[2], 100, 100);
    if (!(l[3] > -1)) goto L_00A052;
L_00A00A:
    SetProperty(g[973], 69, l[1]);
    SetProperty(g[973], 19, 0);
L_00A052:
    return; /* halt */
L_00A054:
    goto L_009E96;
