/* G-NOME script resource #438 (script ordinal 146)
 * script-image virtual address (relative): 0x00009762; size 0x318 (792 bytes)
 * file offset 0x00022E17; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = 1 | 2;
    if (!(GetProperty(l[0], 0) == 251)) goto L_0097B0;
L_0097A4:
    return 0; /* VM result state+0x3e1f */
L_0097B0:
    GetObjectPosition(l[0], &l[3], &l[4], &l[5]);
    l[10] = ListCreate(1);
    if (!(l[2] == 12)) goto L_009828;
L_009810:
    l[8] = 600;
    goto L_009966;
L_009828:
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    l[8] = GetRadius(l[0]);
    if (!(l[2] == 5)) goto L_0098E2;
L_0098A4:
    l[8] = l[8] / 2;
    SetRadius(l[0], l[8]);
    goto L_009966;
L_0098E2:
    if (!(l[2] == 8)) goto L_00991E;
L_0098F8:
    SetRadius(l[0], l[8]);
    goto L_009966;
L_00991E:
    if (!(l[2] == 15)) goto L_009966;
L_009934:
    SetRadius(l[0], l[8]);
    l[1] = 1;
L_009966:
    if (!(l[1])) goto L_00998E;
L_009976:
    l[7] = 0;
    goto L_0099BA;
L_00998E:
    l[7] = GetProperty(l[0], 56) / 10;
L_0099BA:
    l[9] = AddHotSpot(l[8], l[3], l[4], l[5], l[7], l[6], 16, 0, 0, 0, 0, l[0], l[2], 0, 0);
    if (!(l[9] <= 0)) goto L_009A4A;
L_009A36:
    nop();
    return 0; /* VM result state+0x3e1f */
    goto L_009A6E;
L_009A4A:
    ListSetElem(l[10], 0, l[9]);
L_009A6E:
    return l[10]; /* VM result state+0x3e1f */
