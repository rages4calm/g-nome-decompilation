/* G-NOME script resource #3804 (script ordinal 997)
 * script-image virtual address (relative): 0x0005D056; size 0xC2 (194 bytes)
 * file offset 0x0007670B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_05D0AE;
L_05D088:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05D0AE:
    if (!(!(script_439(l[0], l[1], 0, 3801, 7, 3803)))) goto L_05D10C;
L_05D0E6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05D10C:
    return l[1]; /* VM result state+0x3e1f */
