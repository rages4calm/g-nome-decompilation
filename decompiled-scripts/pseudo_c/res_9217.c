/* G-NOME script resource #9217 (script ordinal 2187)
 * script-image virtual address (relative): 0x000EA708; size 0x1DA (474 bytes)
 * file offset 0x00103DBD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] != g[973])) goto L_0EA720;
L_0EA71E:
    return; /* halt */
L_0EA720:
    if (!(!(script_2080(l[0], g[973])))) goto L_0EA784;
L_0EA744:
    if (!(l[0] == g[973])) goto L_0EA784;
L_0EA75A:
    script_334(141, 1, 1, 0);
L_0EA784:
    l[3] = 4;
    if (!(g[2114] == 0)) goto L_0EA7C4;
L_0EA7AC:
    l[3] = 6;
    goto L_0EA7EC;
L_0EA7C4:
    if (!(g[2114] == 1)) goto L_0EA7EC;
L_0EA7DA:
    l[3] = 5;
L_0EA7EC:
    if (!(l[3] < 8)) goto L_0EA8C2;
L_0EA802:
    *(uint32_t*)(&g[13] + l[3]*4) = script_2120(*(uint32_t*)(&g[93] + (l[3])*4), 0, 0, -1, 1);
    if (!(*(uint32_t*)(&g[13] + (l[3])*4))) goto L_0EA8AE;
L_0EA85A:
    script_2343(*(uint32_t*)(&g[13] + (l[3])*4), g[973], 2);
    SetProperty(*(uint32_t*)(&g[13] + (l[3])*4), 132, 1);
L_0EA8AE:
    (*(uint32_t*)(&l[3]))++;
    goto L_0EA7EC;
L_0EA8C2:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
