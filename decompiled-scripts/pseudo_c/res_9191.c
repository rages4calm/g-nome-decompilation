/* G-NOME script resource #9191 (script ordinal 2167)
 * script-image virtual address (relative): 0x000E7CF8; size 0xE6 (230 bytes)
 * file offset 0x001013AD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2133(*(uint32_t*)(&g[73] + (0)*4), l[0]);
    if (!(g[2114] >= 2)) goto L_0E7D5A;
L_0E7D34:
    script_2133(*(uint32_t*)(&g[33] + (0)*4), l[0]);
L_0E7D5A:
    script_2133(g[375], l[0]);
    if (!(l[0])) goto L_0E7DDE;
L_0E7D8A:
    script_2347(*(uint32_t*)(&g[73] + (0)*4), 2, 4000);
    script_2347(*(uint32_t*)(&g[33] + (0)*4), 2, 4000);
