/* G-NOME script resource #3991 (script ordinal 1044)
 * script-image virtual address (relative): 0x00060106; size 0x17E (382 bytes)
 * file offset 0x000797BB; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_06015E;
L_060138:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06015E:
    if (!(!(script_439(l[0], l[1], 0, 3982, 3, 3988)))) goto L_0601BC;
L_060196:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0601BC:
    if (!(!(script_439(l[0], l[1], 1, 3984, 3, 3989)))) goto L_06021A;
L_0601F4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06021A:
    if (!(!(script_439(l[0], l[1], 2, 3986, 2, 3990)))) goto L_060278;
L_060252:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060278:
    return l[1]; /* VM result state+0x3e1f */
