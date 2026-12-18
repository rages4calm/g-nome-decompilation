/* G-NOME script resource #8888 (script ordinal 1977)
 * script-image virtual address (relative): 0x000D0270; size 0x2A8 (680 bytes)
 * file offset 0x000E9925; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0D029E;
L_0D0286:
    g[1] = 0;
    goto L_0D04FE;
L_0D029E:
    if (!(l[0] == g[381])) goto L_0D033C;
L_0D02B4:
    script_8318(3, 2);
    g[381] = 0;
    if (!(g[2463])) goto L_0D0320;
L_0D02F6:
    script_340(8878, 2, 3000);
    goto L_0D0336;
L_0D0320:
    script_2245();
L_0D0336:
    goto L_0D04FE;
L_0D033C:
    if (!(l[0] == g[385])) goto L_0D036A;
L_0D0352:
    g[385] = 0;
    goto L_0D04FE;
L_0D036A:
    if (!(l[0] == *(uint32_t*)(&g[33] + (3)*4))) goto L_0D03D0;
L_0D0386:
    *(uint32_t*)(&g[33] + 3*4) = 0;
    *(uint32_t*)(&g[33] + 3*4) = script_8891(*(uint32_t*)(&g[113] + (3)*4));
    goto L_0D04FE;
L_0D03D0:
    if (!(l[0] == *(uint32_t*)(&g[33] + (4)*4))) goto L_0D0436;
L_0D03EC:
    *(uint32_t*)(&g[33] + 4*4) = 0;
    *(uint32_t*)(&g[33] + 4*4) = script_8891(*(uint32_t*)(&g[113] + (4)*4));
    goto L_0D04FE;
L_0D0436:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0D0484;
L_0D0464:
    script_2134(g[2]);
    goto L_0D04FE;
L_0D0484:
    if (!(l[0] == g[2])) goto L_0D04B6;
L_0D049A:
    script_2247();
    goto L_0D04FE;
L_0D04B6:
    if (!(l[0] == g[349])) goto L_0D04FE;
L_0D04CC:
    script_8886(g[349], 1);
    g[349] = 0;
L_0D04FE:
    script_4(l[0]);
