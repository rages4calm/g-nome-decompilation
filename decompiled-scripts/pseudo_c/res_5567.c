/* G-NOME script resource #5567 (script ordinal 1293)
 * script-image virtual address (relative): 0x00075EA4; size 0x1DC (476 bytes)
 * file offset 0x0008F559; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_075EFC;
L_075ED6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075EFC:
    if (!(!(script_439(l[0], l[1], 0, 5555, 3, 5563)))) goto L_075F5A;
L_075F34:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075F5A:
    if (!(!(script_439(l[0], l[1], 1, 5557, 3, 5564)))) goto L_075FB8;
L_075F92:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075FB8:
    if (!(!(script_439(l[0], l[1], 2, 5559, 3, 5565)))) goto L_076016;
L_075FF0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076016:
    if (!(!(script_439(l[0], l[1], 3, 5561, 2, 5566)))) goto L_076074;
L_07604E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076074:
    return l[1]; /* VM result state+0x3e1f */
