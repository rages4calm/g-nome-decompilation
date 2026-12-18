/* G-NOME script resource #7761 (script ordinal 1686)
 * script-image virtual address (relative): 0x000AF944; size 0x4C (76 bytes)
 * file offset 0x000C8FF9; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = l[0] + 1;
    if (!(l[1] >= 11)) goto L_0AF984;
L_0AF972:
    l[1] = 0;
L_0AF984:
    return l[1]; /* VM result state+0x3e1f */
