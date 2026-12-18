/* G-NOME script resource #5017 (script ordinal 1210)
 * script-image virtual address (relative): 0x0006DDB8; size 0xC2 (194 bytes)
 * file offset 0x0008746D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06DE10;
L_06DDEA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06DE10:
    if (!(!(script_439(l[0], l[1], 0, 5014, 1, 5016)))) goto L_06DE6E;
L_06DE48:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06DE6E:
    return l[1]; /* VM result state+0x3e1f */
