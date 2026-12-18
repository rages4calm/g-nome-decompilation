/* G-NOME script resource #5441 (script ordinal 1266)
 * script-image virtual address (relative): 0x00074F18; size 0xC2 (194 bytes)
 * file offset 0x0008E5CD; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_074F70;
L_074F4A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_074F70:
    if (!(!(script_439(l[0], l[1], 0, 5438, 9, 5440)))) goto L_074FCE;
L_074FA8:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_074FCE:
    return l[1]; /* VM result state+0x3e1f */
