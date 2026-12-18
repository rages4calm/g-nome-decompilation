/* G-NOME script resource #1958 (script ordinal 455)
 * script-image virtual address (relative): 0x00022E04; size 0x8E (142 bytes)
 * file offset 0x0003C4B9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982])) goto L_022E1C;
L_022E14:
    return; /* halt */
    goto L_022E92;
L_022E1C:
    if (!(g[1811] != 0 && g[1811] != g[973])) goto L_022E92;
L_022E44:
    script_334(137, 1, 1, 1);
    script_2078(g[1811], 0, 0);
