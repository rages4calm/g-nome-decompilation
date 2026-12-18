/* G-NOME script resource #2076 (script ordinal 571)
 * script-image virtual address (relative): 0x0002CC52; size 0xD2 (210 bytes)
 * file offset 0x00046307; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 25);
    l[3] = GetProperty(l[0], 26);
    if (!(l[1] > l[2])) goto L_02CCCC;
L_02CCB4:
    l[1] = l[2];
    goto L_02CCF4;
L_02CCCC:
    if (!(l[1] < l[3])) goto L_02CCF4;
L_02CCE2:
    l[1] = l[3];
L_02CCF4:
    SetProperty(l[0], 27, l[1]);
    return l[1]; /* VM result state+0x3e1f */
