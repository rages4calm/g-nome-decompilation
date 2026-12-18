/* G-NOME script resource #5680 (script ordinal 1310)
 * script-image virtual address (relative): 0x00076D02; size 0x17E (382 bytes)
 * file offset 0x000903B7; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_076D5A;
L_076D34:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076D5A:
    if (!(!(script_439(l[0], l[1], 0, 5671, 3, 5677)))) goto L_076DB8;
L_076D92:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076DB8:
    if (!(!(script_439(l[0], l[1], 1, 5673, 3, 5678)))) goto L_076E16;
L_076DF0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076E16:
    if (!(!(script_439(l[0], l[1], 2, 5675, 2, 5679)))) goto L_076E74;
L_076E4E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076E74:
    return l[1]; /* VM result state+0x3e1f */
