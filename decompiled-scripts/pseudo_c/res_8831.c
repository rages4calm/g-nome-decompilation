/* G-NOME script resource #8831 (script ordinal 1939)
 * script-image virtual address (relative): 0x000CC4B6; size 0x494 (1172 bytes)
 * file offset 0x000E5B6B; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 0);
    if (!(l[0] == g[1])) goto L_0CC50A;
L_0CC4F2:
    g[1] = 0;
    goto L_0CC8FA;
L_0CC50A:
    if (!(l[0] == g[419])) goto L_0CC5FA;
L_0CC520:
    g[419] = 0;
    (*(uint32_t*)(&g[709]))--;
    g[2448] = 1;
    script_8318(3, 2);
    if (!(g[2446])) goto L_0CC598;
L_0CC582:
    script_8828();
L_0CC598:
    if (!(g[2447] && g[2446])) goto L_0CC5F4;
L_0CC5B4:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2246(4000, 2);
L_0CC5F4:
    goto L_0CC8FA;
L_0CC5FA:
    if (!(l[0] == g[385])) goto L_0CC6F0;
L_0CC610:
    g[385] = 0;
    script_314(8817, 2);
    script_2343(*(uint32_t*)(&g[73] + (0)*4), g[973], 4);
    script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 4);
    script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 4);
    script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 4);
    goto L_0CC8FA;
L_0CC6F0:
    if (!(l[0] == *(uint32_t*)(&g[253] + (0)*4))) goto L_0CC7EC;
L_0CC70C:
    script_8318(3, 2);
    g[2448] = 1;
    if (!(g[2446])) goto L_0CC764;
L_0CC74E:
    script_8828();
L_0CC764:
    if (!(g[2447] && g[2446])) goto L_0CC7C0;
L_0CC780:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2246(4000, 2);
L_0CC7C0:
    *(uint32_t*)(&g[253] + 0*4) = 0;
    (*(uint32_t*)(&g[709]))--;
    goto L_0CC8FA;
L_0CC7EC:
    if (!(l[0] == g[373])) goto L_0CC868;
L_0CC802:
    if (!(g[349] && GetProperty(g[349], 42) == 1)) goto L_0CC850;
L_0CC836:
    script_2249(4000);
L_0CC850:
    g[373] = 0;
    goto L_0CC8FA;
L_0CC868:
    if (!(GetProperty(l[0], 115) == 1)) goto L_0CC8FA;
L_0CC892:
    if (!(l[1] < 100 || l[1] == 214 || l[1] == 224 || l[1] == 221 || l[1] == 232)) goto L_0CC8FA;
L_0CC8EC:
    (*(uint32_t*)(&g[709]))--;
L_0CC8FA:
    if (!(g[709] <= 0)) goto L_0CC930;
L_0CC910:
    script_8318(4, 2);
L_0CC930:
    script_5(l[0]);
