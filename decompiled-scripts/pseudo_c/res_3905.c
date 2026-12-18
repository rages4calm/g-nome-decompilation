/* G-NOME script resource #3905 (script ordinal 1030)
 * script-image virtual address (relative): 0x0005F722; size 0x17E (382 bytes)
 * file offset 0x00078DD7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_05F77A;
L_05F754:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F77A:
    if (!(!(script_439(l[0], l[1], 0, 3896, 3, 3902)))) goto L_05F7D8;
L_05F7B2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F7D8:
    if (!(!(script_439(l[0], l[1], 1, 3898, 3, 3903)))) goto L_05F836;
L_05F810:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F836:
    if (!(!(script_439(l[0], l[1], 2, 3900, 2, 3904)))) goto L_05F894;
L_05F86E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F894:
    return l[1]; /* VM result state+0x3e1f */
