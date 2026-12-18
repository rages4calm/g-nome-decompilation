/* G-NOME script resource #4001 (script ordinal 1045)
 * script-image virtual address (relative): 0x00060284; size 0x17E (382 bytes)
 * file offset 0x00079939; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_0602DC;
L_0602B6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0602DC:
    if (!(!(script_439(l[0], l[1], 0, 3992, 3, 3998)))) goto L_06033A;
L_060314:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06033A:
    if (!(!(script_439(l[0], l[1], 1, 3994, 3, 3999)))) goto L_060398;
L_060372:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060398:
    if (!(!(script_439(l[0], l[1], 2, 3996, 2, 4000)))) goto L_0603F6;
L_0603D0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0603F6:
    return l[1]; /* VM result state+0x3e1f */
