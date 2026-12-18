/* G-NOME script resource #2082 (script ordinal 577)
 * script-image virtual address (relative): 0x0002D640; size 0xB6 (182 bytes)
 * file offset 0x00046CF5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(script_2080(l[0], l[1]))) goto L_02D676;
L_02D664:
    return 1; /* VM result state+0x3e1f */
    goto L_02D6EA;
L_02D676:
    if (!(script_2080(GetProperty(l[0], 78), l[1]) || script_2080(GetProperty(l[1], 78), l[0]))) goto L_02D6EA;
L_02D6DE:
    return 1; /* VM result state+0x3e1f */
L_02D6EA:
    return 0; /* VM result state+0x3e1f */
