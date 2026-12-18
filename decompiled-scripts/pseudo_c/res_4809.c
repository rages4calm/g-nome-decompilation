/* G-NOME script resource #4809 (script ordinal 1185)
 * script-image virtual address (relative): 0x0006A8A0; size 0xC2 (194 bytes)
 * file offset 0x00083F55; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06A8F8;
L_06A8D2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06A8F8:
    if (!(!(script_439(l[0], l[1], 0, 4806, 1, 4808)))) goto L_06A956;
L_06A930:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06A956:
    return l[1]; /* VM result state+0x3e1f */
