/* G-NOME script resource #3652 (script ordinal 977)
 * script-image virtual address (relative): 0x0005BBE2; size 0xC2 (194 bytes)
 * file offset 0x00075297; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_05BC3A;
L_05BC14:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BC3A:
    if (!(!(script_439(l[0], l[1], 0, 3649, 7, 3651)))) goto L_05BC98;
L_05BC72:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BC98:
    return l[1]; /* VM result state+0x3e1f */
