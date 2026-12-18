/* G-NOME script resource #2298 (script ordinal 762)
 * script-image virtual address (relative): 0x0003EE04; size 0x1AA (426 bytes)
 * file offset 0x000584B9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], l[1]);
    l[5] = GetProperty(l[0], l[3]);
    l[8] = 0;
    l[9] = 0;
    if (!(!(l[5]))) goto L_03EE94;
L_03EE86:
    nop();
    return 0; /* VM result state+0x3e1f */
L_03EE94:
    if (!(!(l[4]))) goto L_03EEB4;
L_03EEA6:
    nop();
    return 0; /* VM result state+0x3e1f */
L_03EEB4:
    l[6] = QueryClumpList(l[4], l[2]);
    l[7] = ListLength(l[6]);
L_03EEFA:
    if (!(l[9] < l[7])) goto L_03EF5E;
L_03EF10:
    ARRAY_SET(l[5], 3, ListGetElem(l[6], l[9]));
    nop();
    (*(uint32_t*)(&l[9]))++;
    goto L_03EEFA;
L_03EF5E:
    ListDestroy(l[6]);
    l[8] = AmputateClump(l[0], l[4], l[2]);
    return l[8]; /* VM result state+0x3e1f */
