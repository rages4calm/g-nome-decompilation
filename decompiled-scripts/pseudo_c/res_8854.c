/* G-NOME script resource #8854 (script ordinal 1950)
 * script-image virtual address (relative): 0x000CDF26; size 0x21E (542 bytes)
 * file offset 0x000E75DB; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973] && !(g[2451]))) goto L_0CE0B6;
L_0CDF48:
    if (!(*(uint32_t*)(&g[1214] + (0)*4) && ObjectDistance(g[973], *(uint32_t*)(&g[1214] + (0)*4)) < 3000)) goto L_0CE006;
L_0CDF88:
    script_340(8848, 4, 0);
    script_2345(*(uint32_t*)(&g[1214] + (0)*4), *(uint32_t*)(&g[625] + (3)*4), 3, 100, GetProperty(*(uint32_t*)(&g[1214] + (0)*4), 35));
    goto L_0CE018;
L_0CE006:
    SCHEDULE_CALLBACK(id=18, a1=8860, a2=5000, arg4=0);
L_0CE018:
    script_314(8838, 2);
    script_2133(g[713], 1);
    script_2133(*(uint32_t*)(&g[263] + (0)*4), 1);
    script_2133(g[419], 1);
    g[2451] = 1;
    goto L_0CE144;
L_0CE0B6:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && !(g[2452]))) goto L_0CE144;
L_0CE0DE:
    g[2452] = 1;
    script_2345(*(uint32_t*)(&g[1214] + (0)*4), *(uint32_t*)(&g[625] + (6)*4), 3, 100, GetProperty(*(uint32_t*)(&g[1214] + (0)*4), 35));
