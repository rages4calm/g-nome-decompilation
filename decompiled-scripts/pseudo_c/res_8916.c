/* G-NOME script resource #8916 (script ordinal 1994)
 * script-image virtual address (relative): 0x000D1DE0; size 0x372 (882 bytes)
 * file offset 0x000EB495; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1] || GetProperty(l[0], 78) == g[1])) goto L_0D2152;
L_0D1E1A:
    if (!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0D1EE8;
L_0D1E30:
    if (!(ObjectDistance(*(uint32_t*)(&g[1214] + (0)*4), g[973]) < 3000)) goto L_0D1EB4;
L_0D1E60:
    script_340(8907, 2, 2000);
    script_2347(*(uint32_t*)(&g[1214] + (0)*4), 1, 3000);
    goto L_0D1EE8;
L_0D1EB4:
    script_2345(*(uint32_t*)(&g[1214] + (0)*4), g[973], 1, 500, 100);
L_0D1EE8:
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 1);
    script_2133(*(uint32_t*)(&g[33] + (5)*4), 1);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), 1);
    script_2343(*(uint32_t*)(&g[33] + (4)*4), g[973], 1);
    if (!(*(uint32_t*)(&g[33] + (5)*4))) goto L_0D2050;
L_0D1F9A:
    insertTask(*(uint32_t*)(&g[33] + (5)*4), 2029, 2, *(uint32_t*)(&g[33] + (4)*4), 1000, 3000, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[33] + (5)*4), 2024, 1, 0, 3000, 0, 0, 0, 0);
    script_2085(*(uint32_t*)(&g[33] + (5)*4));
L_0D2050:
    if (!(*(uint32_t*)(&g[33] + (6)*4))) goto L_0D211C;
L_0D2066:
    insertTask(*(uint32_t*)(&g[33] + (6)*4), 2029, 2, *(uint32_t*)(&g[33] + (4)*4), 1000, 3000, 0, 0, 0);
    insertTask(*(uint32_t*)(&g[33] + (6)*4), 2024, 1, 0, 3000, 0, 0, 0, 0);
    script_2085(*(uint32_t*)(&g[33] + (6)*4));
L_0D211C:
    script_8917();
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
