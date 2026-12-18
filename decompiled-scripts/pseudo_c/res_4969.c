/* G-NOME script resource #4969 (script ordinal 1204)
 * script-image virtual address (relative): 0x0006D264; size 0xC2 (194 bytes)
 * file offset 0x00086919; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06D2BC;
L_06D296:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06D2BC:
    if (!(!(script_439(l[0], l[1], 0, 4966, 1, 4968)))) goto L_06D31A;
L_06D2F4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06D31A:
    return l[1]; /* VM result state+0x3e1f */
