/* G-NOME script resource #3678 (script ordinal 979)
 * script-image virtual address (relative): 0x0005BE80; size 0x1DC (476 bytes)
 * file offset 0x00075535; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05BED8;
L_05BEB2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BED8:
    if (!(!(script_439(l[0], l[1], 0, 3666, 16, 3674)))) goto L_05BF36;
L_05BF10:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BF36:
    if (!(!(script_439(l[0], l[1], 1, 3668, 16, 3675)))) goto L_05BF94;
L_05BF6E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BF94:
    if (!(!(script_439(l[0], l[1], 2, 3670, 16, 3676)))) goto L_05BFF2;
L_05BFCC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BFF2:
    if (!(!(script_439(l[0], l[1], 3, 3672, 7, 3677)))) goto L_05C050;
L_05C02A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C050:
    return l[1]; /* VM result state+0x3e1f */
