/* G-NOME script resource #5597 (script ordinal 1296)
 * script-image virtual address (relative): 0x0007631E; size 0x1DC (476 bytes)
 * file offset 0x0008F9D3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_076376;
L_076350:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076376:
    if (!(!(script_439(l[0], l[1], 0, 5585, 3, 5593)))) goto L_0763D4;
L_0763AE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0763D4:
    if (!(!(script_439(l[0], l[1], 1, 5587, 3, 5594)))) goto L_076432;
L_07640C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076432:
    if (!(!(script_439(l[0], l[1], 2, 5589, 3, 5595)))) goto L_076490;
L_07646A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076490:
    if (!(!(script_439(l[0], l[1], 3, 5591, 2, 5596)))) goto L_0764EE;
L_0764C8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0764EE:
    return l[1]; /* VM result state+0x3e1f */
