/* G-NOME script resource #7758 (script ordinal 1683)
 * script-image virtual address (relative): 0x000AF328; size 0x3C6 (966 bytes)
 * file offset 0x000C89DD; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2430] == 1)) goto L_0AF540;
L_0AF33E:
    if (!(l[0])) goto L_0AF366;
L_0AF34E:
    l[1] = 1001;
    goto L_0AF378;
L_0AF366:
    l[1] = 1005;
L_0AF378:
    *(uint32_t*)(&g[2243] + 0*4) = g[2240];
    l[2] = 0;
    l[3] = 1;
L_0AF3B4:
    if (!(l[2] < g[2240])) goto L_0AF4FA;
L_0AF3CA:
    *(uint32_t*)(&g[2243] + l[3]*4) = ARRAY_GET(7929, l[2], 0);
    *(uint32_t*)(&g[2243] + (l[3] + 1)*4) = ARRAY_GET(7929, l[2], 1);
    *(uint32_t*)(&g[2243] + (l[3] + 2)*4) = ARRAY_GET(7929, l[2], 2);
    *(uint32_t*)(&g[2243] + (l[3] + 3)*4) = ARRAY_GET(7929, l[2], 3);
    *(uint32_t*)(&g[2243] + (l[3] + 4)*4) = ARRAY_GET(7929, l[2], 4);
    l[3] = &l[3] + 5;
    (*(uint32_t*)(&l[2]))++;
    goto L_0AF3B4;
L_0AF4FA:
    DPSendMsg(0, 1, l[1], ((uint8_t*)&g[2243] + 0*4), g[2240] * 20 + 4);
    goto L_0AF6EE;
L_0AF540:
    l[1] = 1004;
    *(uint32_t*)(&g[2243] + 0*4) = ARRAY_GET(7929, 0, 0);
    l[4] = *(uint32_t*)(&g[2243] + (0)*4);
    *(uint32_t*)(&g[2243] + 1*4) = ARRAY_GET(7929, 0, 1);
    l[5] = *(uint32_t*)(&g[2243] + (1)*4);
    *(uint32_t*)(&g[2243] + 2*4) = ARRAY_GET(7929, 0, 2);
    l[6] = *(uint32_t*)(&g[2243] + (2)*4);
    *(uint32_t*)(&g[2243] + 3*4) = ARRAY_GET(7929, 0, 3);
    l[7] = *(uint32_t*)(&g[2243] + (3)*4);
    *(uint32_t*)(&g[2243] + 4*4) = ARRAY_GET(7929, 0, 4);
    l[8] = *(uint32_t*)(&g[2243] + (4)*4);
    DPSendMsg(0, 1, l[1], ((uint8_t*)&g[2243] + 0*4), 20);
