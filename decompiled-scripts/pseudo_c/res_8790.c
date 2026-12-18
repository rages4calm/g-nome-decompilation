/* G-NOME script resource #8790 (script ordinal 1907)
 * script-image virtual address (relative): 0x000C9BD0; size 0xDE (222 bytes)
 * file offset 0x000E3285; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2439])) goto L_0C9BE2;
L_0C9BE0:
    return; /* halt */
L_0C9BE2:
    g[1221] = 0;
    script_340(8776, 2, 1000);
    script_8318(3, 2);
    g[2438] = 1;
    script_2056(g[397], 0);
    g[985] = 8783;
    g[983] = 8792;
    script_354(*(uint32_t*)(&g[73] + (0)*4));
