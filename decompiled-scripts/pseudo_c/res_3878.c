/* G-NOME script resource #3878 (script ordinal 1027)
 * script-image virtual address (relative): 0x0005F2A8; size 0x1DC (476 bytes)
 * file offset 0x0007895D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05F300;
L_05F2DA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F300:
    if (!(!(script_439(l[0], l[1], 0, 3866, 3, 3874)))) goto L_05F35E;
L_05F338:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F35E:
    if (!(!(script_439(l[0], l[1], 1, 3868, 3, 3875)))) goto L_05F3BC;
L_05F396:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F3BC:
    if (!(!(script_439(l[0], l[1], 2, 3870, 3, 3876)))) goto L_05F41A;
L_05F3F4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F41A:
    if (!(!(script_439(l[0], l[1], 3, 3872, 2, 3877)))) goto L_05F478;
L_05F452:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F478:
    return l[1]; /* VM result state+0x3e1f */
