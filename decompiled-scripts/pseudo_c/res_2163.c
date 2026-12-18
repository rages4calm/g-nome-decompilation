/* G-NOME script resource #2163 (script ordinal 658)
 * script-image virtual address (relative): 0x00032EAA; size 0x50 (80 bytes)
 * file offset 0x0004C55F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2145(l[0]);
    if (!(g[978])) goto L_032ED6;
L_032ED4:
    return; /* halt */
L_032ED6:
    SetObjPerspective(l[0], 0, 1);
