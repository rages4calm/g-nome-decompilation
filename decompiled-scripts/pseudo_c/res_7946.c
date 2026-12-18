/* G-NOME script resource #7946 (script ordinal 1697)
 * script-image virtual address (relative): 0x000B4574; size 0x3E4 (996 bytes)
 * file offset 0x000CDC29; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[2358];
    l[1] = 0;
    l[2] = 1;
    l[6] = 0;
    l[7] = 0;
    l[3] = 0;
L_0B45E0:
    if (!(l[3] < g[2240])) goto L_0B4622;
L_0B45F6:
    *(uint32_t*)(&g[2369] + l[3]*4) = 0;
    (*(uint32_t*)(&l[3]))++;
    goto L_0B45E0;
L_0B4622:
    if (!(l[1] < g[2240] && l[7] < 65)) goto L_0B47B8;
L_0B464A:
    l[3] = 0;
L_0B465C:
    if (!(l[3] < g[2240] && l[7] < 65)) goto L_0B476A;
L_0B4684:
    l[4] = *(uint32_t*)(&g[2369] + (l[3])*4);
    if (!(l[4] == 0)) goto L_0B4748;
L_0B46B2:
    l[5] = ARRAY_GET(7929, l[3], 6);
    if (!(l[5] == l[0])) goto L_0B4720;
L_0B46F2:
    *(uint32_t*)(&g[2369] + l[3]*4) = l[2];
    (*(uint32_t*)(&l[1]))++;
    nop();
    goto L_0B4748;
L_0B4720:
    if (!(l[5] > l[6])) goto L_0B4748;
L_0B4736:
    l[6] = l[5];
L_0B4748:
    (*(uint32_t*)(&l[7]))++;
    (*(uint32_t*)(&l[3]))++;
    goto L_0B465C;
L_0B476A:
    if (!(l[1] < g[2240])) goto L_0B47B2;
L_0B4780:
    l[0] = l[6];
    l[6] = 0;
    (*(uint32_t*)(&l[2]))++;
L_0B47B2:
    goto L_0B4622;
L_0B47B8:
    if (!(l[7] == 65)) goto L_0B4890;
L_0B47CE:
    l[3] = 0;
    l[1] = 0;
    (*(uint32_t*)(&l[2]))++;
L_0B4800:
    if (!(l[3] < g[2240])) goto L_0B486C;
L_0B4816:
    if (!(*(uint32_t*)(&g[2369] + (l[3])*4) == 0)) goto L_0B4858;
L_0B4832:
    *(uint32_t*)(&g[2369] + l[3]*4) = l[2];
    (*(uint32_t*)(&l[1]))++;
L_0B4858:
    (*(uint32_t*)(&l[3]))++;
    goto L_0B4800;
L_0B486C:
    if (!(l[1] == 0)) goto L_0B4890;
L_0B4882:
    (*(uint32_t*)(&l[2]))--;
L_0B4890:
    l[3] = 0;
L_0B48A2:
    if (!(l[3] < g[2240])) goto L_0B4958;
L_0B48B8:
    if (!(*(uint32_t*)(&g[2369] + (l[3])*4) == 1)) goto L_0B48F2;
L_0B48D4:
    *(uint32_t*)(&g[2377] + l[3]*4) = 1;
    goto L_0B4944;
L_0B48F2:
    if (!(*(uint32_t*)(&g[2369] + (l[3])*4) == l[2])) goto L_0B492C;
L_0B490E:
    *(uint32_t*)(&g[2377] + l[3]*4) = 3;
    goto L_0B4944;
L_0B492C:
    *(uint32_t*)(&g[2377] + l[3]*4) = 2;
L_0B4944:
    (*(uint32_t*)(&l[3]))++;
    goto L_0B48A2;
