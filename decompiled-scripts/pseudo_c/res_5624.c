/* G-NOME script resource #5624 (script ordinal 1299)
 * script-image virtual address (relative): 0x00076798; size 0x17E (382 bytes)
 * file offset 0x0008FE4D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_0767F0;
L_0767CA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0767F0:
    if (!(!(script_439(l[0], l[1], 0, 5615, 3, 5621)))) goto L_07684E;
L_076828:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07684E:
    if (!(!(script_439(l[0], l[1], 1, 5617, 3, 5622)))) goto L_0768AC;
L_076886:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0768AC:
    if (!(!(script_439(l[0], l[1], 2, 5619, 2, 5623)))) goto L_07690A;
L_0768E4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07690A:
    return l[1]; /* VM result state+0x3e1f */
