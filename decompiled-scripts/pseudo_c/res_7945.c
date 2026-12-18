/* G-NOME script resource #7945 (script ordinal 1696)
 * script-image virtual address (relative): 0x000B3C4A; size 0x92A (2346 bytes)
 * file offset 0x000CD2FF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2358] = ARRAY_GET(7929, 0, 6);
    g[2359] = ARRAY_GET(7929, 0, 6);
    g[2360] = ARRAY_GET(7929, 0, 7);
    g[2361] = ARRAY_GET(7929, 0, 7);
    g[2362] = ARRAY_GET(7929, 0, 8);
    g[2363] = ARRAY_GET(7929, 0, 8);
    g[2364] = ARRAY_GET(7929, 0, 9);
    g[2365] = ARRAY_GET(7929, 0, 9);
    l[5] = ARRAY_GET(7929, 0, 1);
    l[1] = ARRAY_GET(7929, 0, 6);
    *(uint32_t*)(&g[2385] + 0*4) = -1;
    *(uint32_t*)(&g[2385] + 1*4) = -1;
    *(uint32_t*)(&g[2385] + 2*4) = -1;
    *(uint32_t*)(&g[2385] + 3*4) = -1;
    if (!(g[1983])) goto L_0B3EC8;
L_0B3E66:
    if (!(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) < 0)) goto L_0B3EA6;
L_0B3E88:
    *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = 0;
L_0B3EA6:
    *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = ((uint8_t*)&g[2385] + (l[5] - 1)*4) + l[1];
    nop();
L_0B3EC8:
    l[0] = 1;
L_0B3EDA:
    if (!(l[0] < g[2240])) goto L_0B41A0;
L_0B3EF0:
    l[5] = ARRAY_GET(7929, l[0], 1);
    l[1] = ARRAY_GET(7929, l[0], 6);
    l[2] = ARRAY_GET(7929, l[0], 7);
    l[3] = ARRAY_GET(7929, l[0], 8);
    l[4] = ARRAY_GET(7929, l[0], 9);
    if (!(g[1983])) goto L_0B4034;
L_0B3FD2:
    if (!(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) < 0)) goto L_0B4012;
L_0B3FF4:
    *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = 0;
L_0B4012:
    *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = ((uint8_t*)&g[2385] + (l[5] - 1)*4) + l[1];
    nop();
L_0B4034:
    if (!(l[1] > g[2358])) goto L_0B4062;
L_0B404A:
    g[2358] = l[1];
    goto L_0B408A;
L_0B4062:
    if (!(l[1] < g[2359])) goto L_0B408A;
L_0B4078:
    g[2359] = l[1];
L_0B408A:
    if (!(l[2] > g[2360])) goto L_0B40B8;
L_0B40A0:
    g[2360] = l[2];
    goto L_0B40E0;
L_0B40B8:
    if (!(l[2] < g[2361])) goto L_0B40E0;
L_0B40CE:
    g[2361] = l[2];
L_0B40E0:
    if (!(l[3] > g[2362])) goto L_0B410E;
L_0B40F6:
    g[2362] = l[3];
    goto L_0B4136;
L_0B410E:
    if (!(l[3] < g[2363])) goto L_0B4136;
L_0B4124:
    g[2363] = l[3];
L_0B4136:
    if (!(l[4] > g[2364])) goto L_0B4164;
L_0B414C:
    g[2364] = l[4];
    goto L_0B418C;
L_0B4164:
    if (!(l[4] < g[2365])) goto L_0B418C;
L_0B417A:
    g[2365] = l[4];
L_0B418C:
    (*(uint32_t*)(&l[0]))++;
    goto L_0B3EDA;
L_0B41A0:
    l[0] = 0;
L_0B41B2:
    if (!(l[0] < 4)) goto L_0B4302;
L_0B41C8:
    if (!(*(uint32_t*)(&g[2385] + (l[0])*4) >= 0)) goto L_0B42EE;
L_0B41E4:
    l[7] = *(uint32_t*)(&g[2385] + (0)*4);
    l[8] = *(uint32_t*)(&g[2385] + (0)*4);
    l[9] = l[0] + 1;
L_0B422C:
    if (!(l[9] < 4)) goto L_0B42DC;
L_0B4242:
    if (!(*(uint32_t*)(&g[2385] + (l[9])*4) >= 0)) goto L_0B42C6;
L_0B425E:
    if (!(l[7] < *(uint32_t*)(&g[2385] + (l[9])*4))) goto L_0B4292;
L_0B427A:
    l[7] = *(uint32_t*)(&g[2385] + (l[9])*4);
L_0B4292:
    if (!(l[8] > *(uint32_t*)(&g[2385] + (l[9])*4))) goto L_0B42C6;
L_0B42AE:
    l[8] = *(uint32_t*)(&g[2385] + (l[9])*4);
L_0B42C6:
    nop();
    (*(uint32_t*)(&l[9]))++;
    goto L_0B422C;
L_0B42DC:
    l[0] = 4;
L_0B42EE:
    (*(uint32_t*)(&l[0]))++;
    goto L_0B41B2;
L_0B4302:
    nop();
    nop();
    nop();
    nop();
    l[0] = 0;
L_0B431C:
    if (!(l[0] < g[2240])) goto L_0B4542;
L_0B4332:
    l[5] = ARRAY_GET(7929, l[0], 1);
    l[6] = ARRAY_GET(7929, l[0], 5);
    l[1] = ARRAY_GET(7929, l[0], 6);
    nop();
    *(uint32_t*)(&g[2369] + l[0]*4) = 0;
    *(uint32_t*)(&g[2377] + l[0]*4) = 0;
    if (!(g[1982] && g[1983])) goto L_0B44BA;
L_0B43FE:
    *(uint32_t*)(&g[2369] + l[0]*4) = l[5];
    if (!(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) == l[7])) goto L_0B4458;
L_0B4438:
    nop();
    *(uint32_t*)(&g[2377] + l[0]*4) = 1;
    goto L_0B44B4;
L_0B4458:
    if (!(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) == l[8])) goto L_0B449A;
L_0B447A:
    nop();
    *(uint32_t*)(&g[2377] + l[0]*4) = 3;
    goto L_0B44B4;
L_0B449A:
    nop();
    *(uint32_t*)(&g[2377] + l[0]*4) = 2;
L_0B44B4:
    goto L_0B452E;
L_0B44BA:
    if (!(!(g[1982]))) goto L_0B452E;
L_0B44CC:
    *(uint32_t*)(&g[2369] + l[0]*4) = l[5];
    if (!(l[6])) goto L_0B4514;
L_0B44F4:
    nop();
    *(uint32_t*)(&g[2377] + l[0]*4) = 1;
    goto L_0B452E;
L_0B4514:
    nop();
    *(uint32_t*)(&g[2377] + l[0]*4) = 3;
L_0B452E:
    (*(uint32_t*)(&l[0]))++;
    goto L_0B431C;
L_0B4542:
    if (!(g[1982] && !(g[1983]))) goto L_0B4574;
L_0B455E:
    script_7946();
