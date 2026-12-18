/* G-NOME script resource #4255 (script ordinal 1101)
 * script-image virtual address (relative): 0x00061F5C; size 0xC2 (194 bytes)
 * file offset 0x0007B611; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061FB4;
L_061F8E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061FB4:
    if (!(!(script_439(l[0], l[1], 0, 4252, 6, 4254)))) goto L_062012;
L_061FEC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_062012:
    return l[1]; /* VM result state+0x3e1f */
