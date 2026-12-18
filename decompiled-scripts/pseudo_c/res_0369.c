/* G-NOME script resource #369 (script ordinal 80)
 * script-image virtual address (relative): 0x0000410E; size 0xB2 (178 bytes)
 * file offset 0x0001D7C3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1219] = 2;
    if (!(g[982])) goto L_004132;
L_004130:
    return; /* halt */
L_004132:
    if (!(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973])) goto L_004176;
L_004160:
    g[1219] = -2;
    return; /* halt */
L_004176:
    if (!(g[1811])) goto L_0041A6;
L_004186:
    script_349(1);
    goto L_0041C0;
L_0041A6:
    script_349(0);
