/* G-NOME script resource #5737 (script ordinal 1316)
 * script-image virtual address (relative): 0x0007753A; size 0x1DC (476 bytes)
 * file offset 0x00090BEF; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_077592;
L_07756C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077592:
    if (!(!(script_439(l[0], l[1], 0, 5725, 3, 5733)))) goto L_0775F0;
L_0775CA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0775F0:
    if (!(!(script_439(l[0], l[1], 1, 5727, 3, 5734)))) goto L_07764E;
L_077628:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07764E:
    if (!(!(script_439(l[0], l[1], 2, 5729, 3, 5735)))) goto L_0776AC;
L_077686:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0776AC:
    if (!(!(script_439(l[0], l[1], 3, 5731, 2, 5736)))) goto L_07770A;
L_0776E4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07770A:
    return l[1]; /* VM result state+0x3e1f */
