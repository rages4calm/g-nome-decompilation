/* G-NOME script resource #8967 (script ordinal 2025)
 * script-image virtual address (relative): 0x000D552C; size 0x368 (872 bytes)
 * file offset 0x000EEBE1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0D555A;
L_0D5542:
    g[1] = 0;
    goto L_0D585E;
L_0D555A:
    if (!(l[0] == g[419] || l[0] == g[420])) goto L_0D55D6;
L_0D5582:
    if (!(l[0] == g[419])) goto L_0D55B0;
L_0D5598:
    g[419] = 0;
    goto L_0D55C2;
L_0D55B0:
    g[420] = 0;
L_0D55C2:
    (*(uint32_t*)(&g[707]))++;
    goto L_0D585E;
L_0D55D6:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0D5644;
L_0D5604:
    script_2134(g[2]);
    script_314(8951, 2);
    goto L_0D585E;
L_0D5644:
    if (!(l[0] == *(uint32_t*)(&g[33] + (4)*4))) goto L_0D56A8;
L_0D5660:
    script_8968(*(uint32_t*)(&g[33] + (4)*4), 0, 0);
    *(uint32_t*)(&g[33] + 4*4) = 0;
    goto L_0D585E;
L_0D56A8:
    if (!(l[0] == g[345])) goto L_0D5704;
L_0D56BE:
    g[345] = 0;
    script_8318(4, 2);
    (*(uint32_t*)(&g[707]))++;
    goto L_0D585E;
L_0D5704:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0D578C;
L_0D572C:
    if (!(l[0] == g[5])) goto L_0D575A;
L_0D5742:
    g[5] = 0;
    goto L_0D576C;
L_0D575A:
    g[2] = 0;
L_0D576C:
    script_2249(3000);
    goto L_0D585E;
L_0D578C:
    l[1] = 0;
L_0D579E:
    if (!(l[1] < 5)) goto L_0D585E;
L_0D57B4:
    if (!(l[0] == *(uint32_t*)(&g[333] + (l[1])*4))) goto L_0D5808;
L_0D57D0:
    script_8318(4, 2);
    *(uint32_t*)(&g[333] + l[1]*4) = 0;
L_0D5808:
    if (!(l[0] == *(uint32_t*)(&g[263] + (l[1])*4))) goto L_0D584A;
L_0D5824:
    *(uint32_t*)(&g[263] + l[1]*4) = 0;
    (*(uint32_t*)(&g[707]))++;
L_0D584A:
    (*(uint32_t*)(&l[1]))++;
    goto L_0D579E;
L_0D585E:
    if (!(g[707] >= 3)) goto L_0D5894;
L_0D5874:
    script_8318(3, 2);
