/* G-NOME script resource #9154 (script ordinal 2134)
 * script-image virtual address (relative): 0x000E38F8; size 0x272 (626 bytes)
 * file offset 0x000FCFAD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0E3926;
L_0E390E:
    g[419] = 0;
    goto L_0E3B6A;
L_0E3926:
    if (!(l[0] == g[420])) goto L_0E3954;
L_0E393C:
    g[420] = 0;
    goto L_0E3B6A;
L_0E3954:
    if (!(l[0] == g[385])) goto L_0E3982;
L_0E396A:
    g[385] = 0;
    goto L_0E3B6A;
L_0E3982:
    if (!(l[0] == g[397])) goto L_0E39CA;
L_0E3998:
    g[397] = 0;
    script_2249(4000);
    goto L_0E3B6A;
L_0E39CA:
    if (!(l[0] == g[417])) goto L_0E39F8;
L_0E39E0:
    g[417] = 0;
    goto L_0E3B6A;
L_0E39F8:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100))) goto L_0E3A64;
L_0E3A44:
    script_2135(g[5]);
    goto L_0E3B6A;
L_0E3A64:
    if (!(l[0] == g[381])) goto L_0E3A92;
L_0E3A7A:
    g[381] = 0;
    goto L_0E3B6A;
L_0E3A92:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100))) goto L_0E3AFE;
L_0E3ADE:
    script_2135(g[5]);
    goto L_0E3B6A;
L_0E3AFE:
    if (!(l[0] == g[5])) goto L_0E3B30;
L_0E3B14:
    script_2247();
    goto L_0E3B6A;
L_0E3B30:
    if (!(!(script_2(l[0])))) goto L_0E3B6A;
L_0E3B50:
    script_3(l[0]);
