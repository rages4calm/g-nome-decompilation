/* G-NOME script resource #8860 (script ordinal 1956)
 * script-image virtual address (relative): 0x000CE610; size 0x172 (370 bytes)
 * file offset 0x000E7CC5; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 3 + g[2114];
    (*(uint32_t*)(&g[2453]))++;
    if (!(g[2453] <= l[1] && g[419])) goto L_0CE782;
L_0CE658:
    l[2] = script_2120(*(uint32_t*)(&g[243] + (0)*4), 2, 2, -1, 0);
    script_2097(g[419], l[2], -1);
    *(uint32_t*)(&g[2454] + l[1]*4) = l[2];
    SCHEDULE_CALLBACK(id=19, a1=8860, a2=5000, arg4=0);
    if (!(g[713] && GetProperty(g[713], 77))) goto L_0CE75C;
L_0CE712:
    script_2241(g[419], 0);
    script_2347(l[2], 3, 3500);
    goto L_0CE782;
L_0CE75C:
    script_2121(g[419], *(uint32_t*)(&g[263] + (0)*4));
