/* G-NOME script resource #3925 (script ordinal 1032)
 * script-image virtual address (relative): 0x0005FA7C; size 0x120 (288 bytes)
 * file offset 0x00079131; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_05FAD4;
L_05FAAE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FAD4:
    if (!(!(script_439(l[0], l[1], 0, 3919, 3, 3923)))) goto L_05FB32;
L_05FB0C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FB32:
    if (!(!(script_439(l[0], l[1], 1, 3921, 2, 3924)))) goto L_05FB90;
L_05FB6A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FB90:
    return l[1]; /* VM result state+0x3e1f */
