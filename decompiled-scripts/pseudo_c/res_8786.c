/* G-NOME script resource #8786 (script ordinal 1903)
 * script-image virtual address (relative): 0x000C95B4; size 0xEA (234 bytes)
 * file offset 0x000E2C69; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0C969E;
L_0C95CA:
    if (!(!(g[2438]) || *(uint32_t*)(&g[73] + (0)*4) && ObjectDistance(*(uint32_t*)(&g[73] + (0)*4), g[973]) > 2000)) goto L_0C969E;
L_0C9616:
    g[1221] = 17;
    script_8791();
    script_2130(*(uint32_t*)(&g[625] + (4)*4));
    script_2130(*(uint32_t*)(&g[625] + (5)*4));
    script_2130(*(uint32_t*)(&g[625] + (6)*4));
