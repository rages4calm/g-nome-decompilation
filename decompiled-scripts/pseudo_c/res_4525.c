/* G-NOME script resource #4525 (script ordinal 1146)
 * script-image virtual address (relative): 0x0006577C; size 0xC2 (194 bytes)
 * file offset 0x0007EE31; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0657D4;
L_0657AE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0657D4:
    if (!(!(script_439(l[0], l[1], 0, 4522, 1, 4524)))) goto L_065832;
L_06580C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_065832:
    return l[1]; /* VM result state+0x3e1f */
