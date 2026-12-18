/* G-NOME script resource #5465 (script ordinal 1272)
 * script-image virtual address (relative): 0x000753A4; size 0xC2 (194 bytes)
 * file offset 0x0008EA59; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0753FC;
L_0753D6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0753FC:
    if (!(!(script_439(l[0], l[1], 0, 5462, 9, 5464)))) goto L_07545A;
L_075434:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07545A:
    return l[1]; /* VM result state+0x3e1f */
