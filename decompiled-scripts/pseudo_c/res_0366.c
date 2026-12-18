/* G-NOME script resource #366 (script ordinal 77)
 * script-image virtual address (relative): 0x00003EDC; size 0xB4 (180 bytes)
 * file offset 0x0001D591; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1219] = -1;
    if (!(g[982])) goto L_003F1C;
L_003F00:
    script_376(g[1219]);
    return; /* halt */
L_003F1C:
    script_334(208, 1, 0, 0);
    if (!(g[1811])) goto L_003F76;
L_003F56:
    script_349(1);
    goto L_003F90;
L_003F76:
    script_349(0);
