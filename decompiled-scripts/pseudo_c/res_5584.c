/* G-NOME script resource #5584 (script ordinal 1295)
 * script-image virtual address (relative): 0x000761A0; size 0x17E (382 bytes)
 * file offset 0x0008F855; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_0761F8;
L_0761D2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0761F8:
    if (!(!(script_439(l[0], l[1], 0, 5575, 3, 5581)))) goto L_076256;
L_076230:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076256:
    if (!(!(script_439(l[0], l[1], 1, 5577, 3, 5582)))) goto L_0762B4;
L_07628E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0762B4:
    if (!(!(script_439(l[0], l[1], 2, 5579, 2, 5583)))) goto L_076312;
L_0762EC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076312:
    return l[1]; /* VM result state+0x3e1f */
