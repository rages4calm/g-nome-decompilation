/* G-NOME script resource #4034 (script ordinal 1048)
 * script-image virtual address (relative): 0x000606FE; size 0x1DC (476 bytes)
 * file offset 0x00079DB3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_060756;
L_060730:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060756:
    if (!(!(script_439(l[0], l[1], 0, 4022, 3, 4030)))) goto L_0607B4;
L_06078E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0607B4:
    if (!(!(script_439(l[0], l[1], 1, 4024, 3, 4031)))) goto L_060812;
L_0607EC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060812:
    if (!(!(script_439(l[0], l[1], 2, 4026, 3, 4032)))) goto L_060870;
L_06084A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060870:
    if (!(!(script_439(l[0], l[1], 3, 4028, 2, 4033)))) goto L_0608CE;
L_0608A8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0608CE:
    return l[1]; /* VM result state+0x3e1f */
