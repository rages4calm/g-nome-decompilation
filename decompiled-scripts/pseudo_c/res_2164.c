/* G-NOME script resource #2164 (script ordinal 659)
 * script-image virtual address (relative): 0x00032EFA; size 0xD8 (216 bytes)
 * file offset 0x0004C5AF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2145(l[0]);
    if (!(g[978])) goto L_032F26;
L_032F24:
    return; /* halt */
L_032F26:
    SetObjPerspective(l[0], 0, 1);
    if (!(GetProperty(l[0], 45) && GetProperty(g[973], 132))) goto L_032FB2;
L_032F8C:
    ObjectSetState(l[0], 0);
    goto L_032FD2;
L_032FB2:
    ObjectSetState(l[0], 1);
