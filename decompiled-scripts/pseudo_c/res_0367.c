/* G-NOME script resource #367 (script ordinal 78)
 * script-image virtual address (relative): 0x00003F90; size 0xCC (204 bytes)
 * file offset 0x0001D645; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1219] = 0;
    if (!(g[982])) goto L_003FCE;
L_003FB2:
    script_376(g[1219]);
    return; /* halt */
L_003FCE:
    if (!(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973])) goto L_004012;
L_003FFC:
    g[1219] = -2;
    return; /* halt */
L_004012:
    if (!(g[1811])) goto L_004042;
L_004022:
    script_349(1);
    goto L_00405C;
L_004042:
    script_349(0);
