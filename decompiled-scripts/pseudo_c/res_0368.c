/* G-NOME script resource #368 (script ordinal 79)
 * script-image virtual address (relative): 0x0000405C; size 0xB2 (178 bytes)
 * file offset 0x0001D711; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1219] = 1;
    if (!(g[982])) goto L_004080;
L_00407E:
    return; /* halt */
L_004080:
    if (!(!(*(uint32_t*)(&g[1214] + (g[1219])*4)) || *(uint32_t*)(&g[1214] + (g[1219])*4) == g[973])) goto L_0040C4;
L_0040AE:
    g[1219] = -2;
    return; /* halt */
L_0040C4:
    if (!(g[1811])) goto L_0040F4;
L_0040D4:
    script_349(1);
    goto L_00410E;
L_0040F4:
    script_349(0);
