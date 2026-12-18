/* G-NOME script resource #2155 (script ordinal 650)
 * script-image virtual address (relative): 0x00032AEA; size 0x4C (76 bytes)
 * file offset 0x0004C19F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2145(l[0]);
    if (!(g[978])) goto L_032B16;
L_032B14:
    return; /* halt */
L_032B16:
    ObjectSetState(l[0], 1);
