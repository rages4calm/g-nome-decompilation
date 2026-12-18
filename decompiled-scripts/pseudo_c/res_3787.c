/* G-NOME script resource #3787 (script ordinal 995)
 * script-image virtual address (relative): 0x0005CC9E; size 0x1DC (476 bytes)
 * file offset 0x00076353; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05CCF6;
L_05CCD0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CCF6:
    if (!(!(script_439(l[0], l[1], 0, 3775, 16, 3783)))) goto L_05CD54;
L_05CD2E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CD54:
    if (!(!(script_439(l[0], l[1], 1, 3777, 16, 3784)))) goto L_05CDB2;
L_05CD8C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CDB2:
    if (!(!(script_439(l[0], l[1], 2, 3779, 16, 3785)))) goto L_05CE10;
L_05CDEA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CE10:
    if (!(!(script_439(l[0], l[1], 3, 3781, 7, 3786)))) goto L_05CE6E;
L_05CE48:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CE6E:
    return l[1]; /* VM result state+0x3e1f */
