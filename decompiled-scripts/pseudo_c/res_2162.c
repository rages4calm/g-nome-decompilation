/* G-NOME script resource #2162 (script ordinal 657)
 * script-image virtual address (relative): 0x00032E36; size 0x74 (116 bytes)
 * file offset 0x0004C4EB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2145(l[0]);
    if (!(g[978])) goto L_032E62;
L_032E60:
    return; /* halt */
L_032E62:
    SetObjPerspective(l[0], 0, 1);
    SetClumpHints(l[0], 0, 2);
