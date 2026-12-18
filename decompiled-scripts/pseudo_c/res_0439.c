/* G-NOME script resource #439 (script ordinal 147)
 * script-image virtual address (relative): 0x00009A7A; size 0x2A8 (680 bytes)
 * file offset 0x0002312F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GetObjectPosition(l[0], &l[7], &l[8], &l[9]);
    l[10] = 1 | 2;
    l[11] = GetProperty(l[0], 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    l[12] = GetProperty(l[0], 56) / 10;
    if (!(l[11] == 237)) goto L_009B82;
L_009B6A:
    l[12] = 32;
    goto L_009BBC;
L_009B82:
    if (!(l[4] == 3 || l[4] == 2)) goto L_009BBC;
L_009BAA:
    l[12] = 1;
L_009BBC:
    l[13] = AddHotSpot(l[3], l[7], l[8], l[9], l[12], l[10], 2, 0, 0, 0, 0, l[0], l[4], 0, l[0]);
    if (!(l[13] <= 0)) goto L_009C4C;
L_009C38:
    nop();
    return 0; /* VM result state+0x3e1f */
    goto L_009D16;
L_009C4C:
    ListSetElem(l[1], l[2], l[13]);
    if (!(0)) goto L_009D16;
L_009C80:
    l[6] = script_2039(1, l[5], l[7], l[9], 0, 0, 530);
    SetLevel(l[6], -1);
    OrientModels(l[0], l[6], 0, 0, 0, 0, 1);
L_009D16:
    return l[1]; /* VM result state+0x3e1f */
