/* G-NOME script resource #8920 (script ordinal 1998)
 * script-image virtual address (relative): 0x000D2400; size 0x424 (1060 bytes)
 * file offset 0x000EBAB5; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[1])) goto L_0D2440;
L_0D2428:
    g[1] = 0;
    goto L_0D27EA;
L_0D2440:
    if (!(l[0] == g[419])) goto L_0D246E;
L_0D2456:
    g[419] = 0;
    goto L_0D27EA;
L_0D246E:
    if (!(l[0] == g[420])) goto L_0D249C;
L_0D2484:
    g[420] = 0;
    goto L_0D27EA;
L_0D249C:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0D24EA;
L_0D24CA:
    script_2134(g[2]);
    goto L_0D27EA;
L_0D24EA:
    if (!(l[0] == g[2])) goto L_0D251C;
L_0D2500:
    script_2247();
    goto L_0D27EA;
L_0D251C:
    if (!(l[0] == *(uint32_t*)(&g[33] + (12)*4))) goto L_0D2576;
L_0D2538:
    *(uint32_t*)(&g[33] + 12*4) = 0;
    script_314(8898, 0);
    goto L_0D27EA;
L_0D2576:
    if (!(l[0] == *(uint32_t*)(&g[33] + (13)*4))) goto L_0D25D0;
L_0D2592:
    *(uint32_t*)(&g[33] + 13*4) = 0;
    script_314(8898, 0);
    goto L_0D27EA;
L_0D25D0:
    if (!(l[0] == *(uint32_t*)(&g[33] + (4)*4) || l[0] == *(uint32_t*)(&g[33] + (5)*4) || l[0] == *(uint32_t*)(&g[33] + (6)*4))) goto L_0D26C8;
L_0D261A:
    (*(uint32_t*)(&g[707]))++;
    if (!(g[707] == 1)) goto L_0D26C2;
L_0D263E:
    script_2085(*(uint32_t*)(&g[33] + (4)*4));
    script_2085(*(uint32_t*)(&g[33] + (5)*4));
    script_2085(*(uint32_t*)(&g[33] + (6)*4));
    script_340(8907, 6, 1200);
L_0D26C2:
    goto L_0D27EA;
L_0D26C8:
    if (!(l[0] == *(uint32_t*)(&g[33] + (7)*4))) goto L_0D27EA;
L_0D26E4:
    *(uint32_t*)(&g[33] + 7*4) = 0;
    *(uint32_t*)(&g[33] + 10*4) = script_2120(*(uint32_t*)(&g[113] + (10)*4), 2, 2, -1, 1);
    script_2347(*(uint32_t*)(&g[33] + (10)*4), 1, 2000);
    if (!(g[2114] >= 2)) goto L_0D27EA;
L_0D277E:
    *(uint32_t*)(&g[33] + 13*4) = script_2120(*(uint32_t*)(&g[113] + (13)*4), 2, 2, -1, 1);
    script_2347(*(uint32_t*)(&g[33] + (13)*4), 1, 2000);
L_0D27EA:
    if (!(!(script_4(l[0])))) goto L_0D2824;
L_0D280A:
    script_3(l[0]);
