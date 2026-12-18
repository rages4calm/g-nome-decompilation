/* G-NOME script resource #3895 (script ordinal 1029)
 * script-image virtual address (relative): 0x0005F602; size 0x120 (288 bytes)
 * file offset 0x00078CB7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_05F65A;
L_05F634:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F65A:
    if (!(!(script_439(l[0], l[1], 0, 3889, 3, 3893)))) goto L_05F6B8;
L_05F692:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F6B8:
    if (!(!(script_439(l[0], l[1], 1, 3891, 2, 3894)))) goto L_05F716;
L_05F6F0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F716:
    return l[1]; /* VM result state+0x3e1f */
