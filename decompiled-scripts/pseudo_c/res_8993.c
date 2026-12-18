/* G-NOME script resource #8993 (script ordinal 2042)
 * script-image virtual address (relative): 0x000D7508; size 0xFC (252 bytes)
 * file offset 0x000F0BBD; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    (*(uint32_t*)(&g[2472]))++;
    if (!(g[2472] < g[2471])) goto L_0D7604;
L_0D752C:
    script_2133(*(uint32_t*)(&g[33] + (g[2472])*4), 1);
    if (!(g[419] && script_2080(g[419], *(uint32_t*)(&g[33] + (g[2472])*4)) && RANDOM_RANGE(1, 100) < 35)) goto L_0D75DA;
L_0D75AA:
    script_2343(*(uint32_t*)(&g[33] + (g[2472])*4), g[419], 2);
    goto L_0D7604;
L_0D75DA:
    script_2347(*(uint32_t*)(&g[33] + (g[2472])*4), 2, 6000);
