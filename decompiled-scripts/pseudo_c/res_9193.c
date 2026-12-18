/* G-NOME script resource #9193 (script ordinal 2169)
 * script-image virtual address (relative): 0x000E7EDC; size 0x2B6 (694 bytes)
 * file offset 0x00101591; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_0E7EEE;
L_0E7EEC:
    nop();
L_0E7EEE:
    script_2133(*(uint32_t*)(&g[73] + (1)*4), l[0]);
    script_2133(*(uint32_t*)(&g[73] + (3)*4), l[0]);
    if (!(g[2114] >= 2)) goto L_0E7F9C;
L_0E7F50:
    script_2133(*(uint32_t*)(&g[73] + (5)*4), l[0]);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), l[0]);
L_0E7F9C:
    script_2133(*(uint32_t*)(&g[33] + (1)*4), l[0]);
    script_2133(*(uint32_t*)(&g[33] + (2)*4), l[0]);
    script_2133(g[373], l[0]);
    script_2133(g[374], l[0]);
    script_2133(g[376], l[0]);
    script_2133(g[595], l[0]);
    if (!(l[0])) goto L_0E8192;
L_0E8078:
    script_2347(*(uint32_t*)(&g[33] + (1)*4), 2, 3000);
    script_2344(*(uint32_t*)(&g[33] + (2)*4), g[374], 2, 3000, 1500);
    script_2344(*(uint32_t*)(&g[33] + (6)*4), g[376], 2, 3000, 1500);
    script_2347(*(uint32_t*)(&g[73] + (1)*4), 2, 3000);
    script_2347(*(uint32_t*)(&g[73] + (5)*4), 2, 3000);
    script_2344(*(uint32_t*)(&g[73] + (3)*4), g[373], 2, 2000, 1500);
