/* G-NOME script resource #8856 (script ordinal 1952)
 * script-image virtual address (relative): 0x000CE20E; size 0xFE (254 bytes)
 * file offset 0x000E78C3; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973] || l[0] == *(uint32_t*)(&g[1214] + (0)*4))) goto L_0CE30C;
L_0CE23C:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4))) goto L_0CE2C2;
L_0CE258:
    script_2121(l[0], g[713]);
    g[984] = 8857;
    SCHEDULE_CALLBACK(id=18, a1=8860, a2=5000, arg4=0);
    script_2130(*(uint32_t*)(&g[625] + (6)*4));
    goto L_0CE30C;
L_0CE2C2:
    if (!(!(*(uint32_t*)(&g[1214] + (0)*4)))) goto L_0CE30C;
L_0CE2DA:
    g[984] = 8859;
    script_2130(*(uint32_t*)(&g[625] + (6)*4));
