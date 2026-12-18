/* G-NOME script resource #3762 (script ordinal 991)
 * script-image virtual address (relative): 0x0005CAC2; size 0xC2 (194 bytes)
 * file offset 0x00076177; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_05CB1A;
L_05CAF4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CB1A:
    if (!(!(script_439(l[0], l[1], 0, 3759, 7, 3761)))) goto L_05CB78;
L_05CB52:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05CB78:
    return l[1]; /* VM result state+0x3e1f */
