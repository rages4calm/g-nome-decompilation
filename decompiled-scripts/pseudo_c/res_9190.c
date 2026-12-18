/* G-NOME script resource #9190 (script ordinal 2166)
 * script-image virtual address (relative): 0x000E78F4; size 0x404 (1028 bytes)
 * file offset 0x00100FA9; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(script_4(l[0])) && !(script_5(l[0])))) goto L_0E7948;
L_0E792E:
    script_3(l[0]);
L_0E7948:
    if (!(l[0] == g[1])) goto L_0E7976;
L_0E795E:
    g[1] = 0;
    goto L_0E7CF8;
L_0E7976:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2] && GetProperty(l[0], 100))) goto L_0E79E2;
L_0E79C2:
    script_2135(g[2]);
    goto L_0E7CF8;
L_0E79E2:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100))) goto L_0E7A4E;
L_0E7A2E:
    script_2135(g[5]);
    goto L_0E7CF8;
L_0E7A4E:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0E7A96;
L_0E7A76:
    script_2249(4000);
    goto L_0E7CF8;
L_0E7A96:
    if (!(l[0] == g[397])) goto L_0E7AC4;
L_0E7AAC:
    g[397] = 0;
    goto L_0E7CF8;
L_0E7AC4:
    if (!(l[0] == g[713])) goto L_0E7AF2;
L_0E7ADA:
    g[713] = 0;
    goto L_0E7CF8;
L_0E7AF2:
    if (!(l[0] == g[595])) goto L_0E7BA8;
L_0E7B08:
    g[595] = 0;
    script_2112(&g[467], 16, 0);
    script_2112(&g[499], 16, 0);
    script_2130(*(uint32_t*)(&g[625] + (3)*4));
    script_2130(*(uint32_t*)(&g[625] + (4)*4));
    goto L_0E7CF8;
L_0E7BA8:
    if (!(l[0] == g[373])) goto L_0E7BD6;
L_0E7BBE:
    g[373] = 0;
    goto L_0E7CF8;
L_0E7BD6:
    if (!(l[0] == g[374])) goto L_0E7C04;
L_0E7BEC:
    g[374] = 0;
    goto L_0E7CF8;
L_0E7C04:
    if (!(l[0] == g[375])) goto L_0E7C88;
L_0E7C1A:
    if (!(!(g[2490]) && (!(g[351]) || GetProperty(g[351], 42)))) goto L_0E7C70;
L_0E7C56:
    script_2249(3000);
L_0E7C70:
    g[375] = 0;
    goto L_0E7CF8;
L_0E7C88:
    if (!(l[0] == g[376])) goto L_0E7CB6;
L_0E7C9E:
    g[376] = 0;
    goto L_0E7CF8;
L_0E7CB6:
    if (!(l[0] == g[351])) goto L_0E7CF8;
L_0E7CCC:
    if (!(!(g[2490]))) goto L_0E7CF8;
L_0E7CDE:
    script_2249(3000);
