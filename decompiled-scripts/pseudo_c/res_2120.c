/* G-NOME script resource #2120 (script ordinal 615)
 * script-image virtual address (relative): 0x0002FCFA; size 0xA4 (164 bytes)
 * file offset 0x000493AF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = script_2527(l[0], g[1848], 0, 0, 0, 0, 0, l[4]);
    if (!(l[5])) goto L_02FD92;
L_02FD4E:
    script_2094(l[5], l[1], l[2], l[3]);
    script_2085(l[5]);
L_02FD92:
    return l[5]; /* VM result state+0x3e1f */
