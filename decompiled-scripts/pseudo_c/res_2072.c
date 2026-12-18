/* G-NOME script resource #2072 (script ordinal 567)
 * script-image virtual address (relative): 0x0002C720; size 0x1FA (506 bytes)
 * file offset 0x00045DD5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 24);
    l[5] = GetProperty(l[0], 22);
    if (!(l[5] && l[1])) goto L_02C90E;
L_02C788:
    l[2] = l[4] + l[1];
    l[3] = GetProperty(l[0], 20);
    if (!(ABS(l[2]) > l[3])) goto L_02C8D8;
L_02C7EA:
    if (!(l[3] == 18000)) goto L_02C872;
L_02C800:
    if (!(l[2] < 0)) goto L_02C844;
L_02C816:
    l[2] = &l[2] + 18000;
    l[2] = &l[2] + 18000;
    goto L_02C86C;
L_02C844:
    l[2] = &l[2] - 18000;
    l[2] = &l[2] - 18000;
L_02C86C:
    goto L_02C8D8;
L_02C872:
    if (!(l[2] < 0)) goto L_02C8A2;
L_02C888:
    l[2] = -(l[3]);
    goto L_02C8B4;
L_02C8A2:
    l[2] = l[3];
L_02C8B4:
    SetProperty(l[0], 23, 0);
L_02C8D8:
    SetProperty(l[0], 24, l[2]);
    return l[2]; /* VM result state+0x3e1f */
    goto L_02C91A;
L_02C90E:
    return l[4]; /* VM result state+0x3e1f */
