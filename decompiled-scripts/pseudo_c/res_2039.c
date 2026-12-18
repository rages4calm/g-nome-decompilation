/* G-NOME script resource #2039 (script ordinal 534)
 * script-image virtual address (relative): 0x0002AE3A; size 0x11A (282 bytes)
 * file offset 0x000444EF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = 0;
    if (!(l[0] == 1)) goto L_02AEA2;
L_02AE62:
    l[7] = script_2040(l[1], l[2], l[3], l[4], l[5], l[6]);
    goto L_02AF48;
L_02AEA2:
    if (!(l[0] == 2)) goto L_02AEF8;
L_02AEB8:
    l[7] = script_2041(l[1], l[2], l[3], l[4], l[5], l[6]);
    goto L_02AF48;
L_02AEF8:
    if (!(l[0] == 3)) goto L_02AF48;
L_02AF0E:
    l[7] = script_2043(l[1], l[2], l[3], l[4], l[5], l[6]);
L_02AF48:
    return l[7]; /* VM result state+0x3e1f */
