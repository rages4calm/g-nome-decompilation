/* G-NOME script resource #2061 (script ordinal 556)
 * script-image virtual address (relative): 0x0002C1C4; size 0x10C (268 bytes)
 * file offset 0x00045879; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 35);
    l[4] = GetProperty(l[0], 36);
    l[2] = GetProperty(l[0], 12);
    l[2] = &l[2] + l[1];
    if (!(l[2] > l[3])) goto L_02C278;
L_02C260:
    l[2] = l[3];
    goto L_02C2A0;
L_02C278:
    if (!(l[2] < l[4])) goto L_02C2A0;
L_02C28E:
    l[2] = l[4];
L_02C2A0:
    SetProperty(l[0], 12, l[2]);
    return l[2]; /* VM result state+0x3e1f */
