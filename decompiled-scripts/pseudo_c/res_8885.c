/* G-NOME script resource #8885 (script ordinal 1974)
 * script-image virtual address (relative): 0x000CFE62; size 0x1A8 (424 bytes)
 * file offset 0x000E9517; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0D000A;
L_0CFE78:
    script_8318(1, 2);
    script_2133(*(uint32_t*)(&g[33] + (6)*4), 1);
    script_2133(*(uint32_t*)(&g[33] + (7)*4), 1);
    script_2133(g[381], 1);
    script_2133(g[385], 1);
    script_2130(g[361]);
    script_314(8873, 1);
    if (!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0D000A;
L_0CFF74:
    script_2123(*(uint32_t*)(&g[1214] + (0)*4), g[363], g[361], 4, 0);
    insertTask(*(uint32_t*)(&g[1214] + (0)*4), 2018, 2, g[973], 1000, GetProperty(*(uint32_t*)(&g[1214] + (0)*4), 35), 0, 0, 0);
