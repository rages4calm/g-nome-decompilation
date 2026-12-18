/* G-NOME script resource #5988 (script ordinal 1390)
 * script-image virtual address (relative): 0x0007CE90; size 0x1B4 (436 bytes)
 * file offset 0x00096545; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    l[3] = 0;
L_07CEC6:
    if (!(l[1] < g[1817])) goto L_07D044;
L_07CEDC:
    if (!(*(uint32_t*)(&g[781] + (l[1])*4))) goto L_07D030;
L_07CEF2:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 78) == l[0])) goto L_07D030;
L_07CF22:
    script_2097(*(uint32_t*)(&g[781] + (l[1])*4), 0, 0);
    if (!(*(uint32_t*)(&g[781] + (l[1])*4) == g[1811])) goto L_07CF82;
L_07CF68:
    script_878(g[973]);
L_07CF82:
    if (!(g[982] && DPPlayerIsHost())) goto L_07D030;
L_07CFA6:
    if (!(GetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 77) != 0)) goto L_07D006;
L_07CFD6:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 143, 15000);
    goto L_07D030;
L_07D006:
    SetProperty(*(uint32_t*)(&g[781] + (l[1])*4), 143, 0);
L_07D030:
    (*(uint32_t*)(&l[1]))++;
    goto L_07CEC6;
