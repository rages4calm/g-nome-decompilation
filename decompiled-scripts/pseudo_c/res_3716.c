/* G-NOME script resource #3716 (script ordinal 984)
 * script-image virtual address (relative): 0x0005C352; size 0x1DC (476 bytes)
 * file offset 0x00075A07; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05C3AA;
L_05C384:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C3AA:
    if (!(!(script_439(l[0], l[1], 0, 3704, 16, 3712)))) goto L_05C408;
L_05C3E2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C408:
    if (!(!(script_439(l[0], l[1], 1, 3706, 16, 3713)))) goto L_05C466;
L_05C440:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C466:
    if (!(!(script_439(l[0], l[1], 2, 3708, 16, 3714)))) goto L_05C4C4;
L_05C49E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C4C4:
    if (!(!(script_439(l[0], l[1], 3, 3710, 7, 3715)))) goto L_05C522;
L_05C4FC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C522:
    return l[1]; /* VM result state+0x3e1f */
