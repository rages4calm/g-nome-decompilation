/* G-NOME script resource #3745 (script ordinal 989)
 * script-image virtual address (relative): 0x0005C70A; size 0x1DC (476 bytes)
 * file offset 0x00075DBF; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05C762;
L_05C73C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C762:
    if (!(!(script_439(l[0], l[1], 0, 3733, 16, 3741)))) goto L_05C7C0;
L_05C79A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C7C0:
    if (!(!(script_439(l[0], l[1], 1, 3735, 16, 3742)))) goto L_05C81E;
L_05C7F8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C81E:
    if (!(!(script_439(l[0], l[1], 2, 3737, 16, 3743)))) goto L_05C87C;
L_05C856:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C87C:
    if (!(!(script_439(l[0], l[1], 3, 3739, 7, 3744)))) goto L_05C8DA;
L_05C8B4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C8DA:
    return l[1]; /* VM result state+0x3e1f */
