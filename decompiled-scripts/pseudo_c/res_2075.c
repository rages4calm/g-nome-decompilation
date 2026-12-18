/* G-NOME script resource #2075 (script ordinal 570)
 * script-image virtual address (relative): 0x0002CAD8; size 0x17A (378 bytes)
 * file offset 0x0004618D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 27);
    if (!(l[1])) goto L_02CC46;
L_02CB0E:
    l[3] = l[2] + l[1];
    l[4] = GetProperty(l[0], 25);
    l[5] = GetProperty(l[0], 26);
    if (!(l[3] > l[4])) goto L_02CBC4;
L_02CB88:
    l[3] = l[4];
    SetProperty(l[0], 32, 0);
    goto L_02CC10;
L_02CBC4:
    if (!(l[3] < l[5])) goto L_02CC10;
L_02CBDA:
    l[3] = l[5];
    SetProperty(l[0], 32, 0);
L_02CC10:
    SetProperty(l[0], 27, l[3]);
    return l[3]; /* VM result state+0x3e1f */
    goto L_02CC52;
L_02CC46:
    return l[2]; /* VM result state+0x3e1f */
