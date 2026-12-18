/* G-NOME script resource #2119 (script ordinal 614)
 * script-image virtual address (relative): 0x0002FC2A; size 0xD0 (208 bytes)
 * file offset 0x000492DF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 45))) goto L_02FCEE;
L_02FC4E:
    script_1883(l[0], 0);
    script_2275(l[0], 300, 100, 100, 2, 0);
    script_2115(l[0], 0);
    script_2281(l[0]);
    return 1; /* VM result state+0x3e1f */
    goto L_02FCFA;
L_02FCEE:
    return 0; /* VM result state+0x3e1f */
