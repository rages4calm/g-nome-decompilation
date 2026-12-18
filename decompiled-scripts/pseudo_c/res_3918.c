/* G-NOME script resource #3918 (script ordinal 1031)
 * script-image virtual address (relative): 0x0005F8A0; size 0x1DC (476 bytes)
 * file offset 0x00078F55; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05F8F8;
L_05F8D2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F8F8:
    if (!(!(script_439(l[0], l[1], 0, 3906, 3, 3914)))) goto L_05F956;
L_05F930:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F956:
    if (!(!(script_439(l[0], l[1], 1, 3908, 3, 3915)))) goto L_05F9B4;
L_05F98E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F9B4:
    if (!(!(script_439(l[0], l[1], 2, 3910, 3, 3916)))) goto L_05FA12;
L_05F9EC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FA12:
    if (!(!(script_439(l[0], l[1], 3, 3912, 2, 3917)))) goto L_05FA70;
L_05FA4A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05FA70:
    return l[1]; /* VM result state+0x3e1f */
