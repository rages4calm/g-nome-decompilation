/* G-NOME script resource #5634 (script ordinal 1300)
 * script-image virtual address (relative): 0x00076916; size 0x17E (382 bytes)
 * file offset 0x0008FFCB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_07696E;
L_076948:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07696E:
    if (!(!(script_439(l[0], l[1], 0, 5625, 3, 5631)))) goto L_0769CC;
L_0769A6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0769CC:
    if (!(!(script_439(l[0], l[1], 1, 5627, 3, 5632)))) goto L_076A2A;
L_076A04:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076A2A:
    if (!(!(script_439(l[0], l[1], 2, 5629, 2, 5633)))) goto L_076A88;
L_076A62:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076A88:
    return l[1]; /* VM result state+0x3e1f */
