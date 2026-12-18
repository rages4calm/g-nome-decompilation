/* G-NOME script resource #2161 (script ordinal 656)
 * script-image virtual address (relative): 0x00032D9E; size 0x98 (152 bytes)
 * file offset 0x0004C453; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2145(l[0]);
    if (!(g[978])) goto L_032DCA;
L_032DC8:
    return; /* halt */
L_032DCA:
    SetObjDoubleface(l[0], 0, 0);
    SetObjPerspective(l[0], 0, 1);
    SetClumpHints(l[0], 0, 1);
