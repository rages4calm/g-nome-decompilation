/* G-NOME script resource #391 (script ordinal 102)
 * script-image virtual address (relative): 0x0000521C; size 0x310 (784 bytes)
 * file offset 0x0001E8D1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[15] = GetProperty(l[1], 53);
    l[13] = l[2];
    if (!(GetProperty(l[1], 77) && l[15] && ListGetElem(l[15], 14))) goto L_00552C;
L_0052A0:
    l[14] = ObjectDistance(l[0], l[1]);
    if (!(l[14] <= GetProperty(l[0], 40))) goto L_00552C;
L_0052F0:
    ListSetElem(l[15], 0, l[0]);
    ListSetElem(l[15], 1, l[13]);
    ListSetElem(l[15], 2, l[3]);
    ListSetElem(l[15], 3, l[4]);
    ListSetElem(l[15], 4, l[5]);
    ListSetElem(l[15], 5, l[6]);
    ListSetElem(l[15], 6, l[7]);
    ListSetElem(l[15], 7, l[8]);
    ListSetElem(l[15], 8, l[9]);
    ListSetElem(l[15], 9, l[10]);
    ListSetElem(l[15], 10, l[11]);
    ListSetElem(l[15], 11, 0);
    ListSetElem(l[15], 12, l[12]);
    if (!(GetProperty(l[1], 19) > 5000)) goto L_00552C;
L_0054EE:
    SetProperty(l[1], 19, RANDOM_RANGE(1, 5) * 1000);
