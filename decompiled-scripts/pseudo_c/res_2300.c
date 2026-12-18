/* G-NOME script resource #2300 (script ordinal 764)
 * script-image virtual address (relative): 0x0003F0D8; size 0x3A4 (932 bytes)
 * file offset 0x0005878D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[10] = GetProperty(l[0], 39);
    l[11] = GetProperty(l[0], 84);
    l[12] = GetProperty(l[0], 92);
    l[15] = 0;
    l[16] = 0;
    if (!(GetProperty(l[0], 140))) goto L_03F19E;
L_03F192:
    return 0; /* VM result state+0x3e1f */
L_03F19E:
    if (!(l[10])) goto L_03F470;
L_03F1AE:
    l[5] = QueryClumpList(l[10], 0);
    if (!(!(l[5]))) goto L_03F21A;
L_03F1E6:
    return script_2291(l[0], 0, l[1], l[2], l[4], 0); /* VM result state+0x3e1f */
L_03F21A:
    if (!(l[12] != 0)) goto L_03F242;
L_03F230:
    l[3] = 0;
L_03F242:
    l[6] = ListLength(l[5]);
    l[13] = ListCreate(l[6]);
L_03F282:
    if (!(l[15] < l[6])) goto L_03F3B0;
L_03F298:
    l[8] = ListGetElem(l[5], l[15]);
    if (!(l[12] == 0)) goto L_03F2FE;
L_03F2D4:
    l[14] = ARRAY_GET(l[11], l[8], 3);
L_03F2FE:
    if (!(l[3] == 0 || l[3] == 1 && l[14] != 2302 && l[14] != 2303 || l[3] == 2 && l[14] == 2304)) goto L_03F39C;
L_03F36A:
    ListSetElem(l[13], l[16], l[8]);
    (*(uint32_t*)(&l[16]))++;
L_03F39C:
    (*(uint32_t*)(&l[15]))++;
    goto L_03F282;
L_03F3B0:
    l[9] = RANDOM_RANGE(1, l[16]) - 1;
    l[7] = ListGetElem(l[13], l[9]);
    ListDestroy(l[5]);
    ListDestroy(l[13]);
    return script_2291(l[0], l[7], l[1], l[2], l[4], 0); /* VM result state+0x3e1f */
    goto L_03F47C;
L_03F470:
    return 0; /* VM result state+0x3e1f */
