/* G-NOME script resource #3703 (script ordinal 983)
 * script-image virtual address (relative): 0x0005C176; size 0x1DC (476 bytes)
 * file offset 0x0007582B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05C1CE;
L_05C1A8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C1CE:
    if (!(!(script_439(l[0], l[1], 0, 3691, 16, 3699)))) goto L_05C22C;
L_05C206:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C22C:
    if (!(!(script_439(l[0], l[1], 1, 3693, 16, 3700)))) goto L_05C28A;
L_05C264:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C28A:
    if (!(!(script_439(l[0], l[1], 2, 3695, 16, 3701)))) goto L_05C2E8;
L_05C2C2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C2E8:
    if (!(!(script_439(l[0], l[1], 3, 3697, 7, 3702)))) goto L_05C346;
L_05C320:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C346:
    return l[1]; /* VM result state+0x3e1f */
