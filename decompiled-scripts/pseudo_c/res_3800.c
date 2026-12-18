/* G-NOME script resource #3800 (script ordinal 996)
 * script-image virtual address (relative): 0x0005CE7A; size 0x1DC (476 bytes)
 * file offset 0x0007652F; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05CED2;
L_05CEAC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CED2:
    if (!(!(script_439(l[0], l[1], 0, 3788, 16, 3796)))) goto L_05CF30;
L_05CF0A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CF30:
    if (!(!(script_439(l[0], l[1], 1, 3790, 16, 3797)))) goto L_05CF8E;
L_05CF68:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CF8E:
    if (!(!(script_439(l[0], l[1], 2, 3792, 16, 3798)))) goto L_05CFEC;
L_05CFC6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CFEC:
    if (!(!(script_439(l[0], l[1], 3, 3794, 7, 3799)))) goto L_05D04A;
L_05D024:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05D04A:
    return l[1]; /* VM result state+0x3e1f */
