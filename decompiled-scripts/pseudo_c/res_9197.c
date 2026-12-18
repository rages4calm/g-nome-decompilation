/* G-NOME script resource #9197 (script ordinal 2173)
 * script-image virtual address (relative): 0x000E8358; size 0x11A (282 bytes)
 * file offset 0x00101A0D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_0E8382;
L_0E8368:
    script_9191(0);
L_0E8382:
    if (!(g[2114] >= 2)) goto L_0E83BE;
L_0E8398:
    script_2133(*(uint32_t*)(&g[73] + (2)*4), l[0]);
L_0E83BE:
    script_2133(*(uint32_t*)(&g[33] + (3)*4), l[0]);
    script_2133(g[713], l[0]);
    if (!(l[0])) goto L_0E8472;
L_0E8414:
    script_2343(*(uint32_t*)(&g[33] + (3)*4), g[713], 2);
    script_2344(*(uint32_t*)(&g[73] + (2)*4), g[713], 2, 3000, 1000);
