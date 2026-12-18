/* G-NOME script resource #4484 (script ordinal 1139)
 * script-image virtual address (relative): 0x00064B66; size 0xC2 (194 bytes)
 * file offset 0x0007E21B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_064BBE;
L_064B98:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_064BBE:
    if (!(!(script_439(l[0], l[1], 0, 4481, 1, 4483)))) goto L_064C1C;
L_064BF6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_064C1C:
    return l[1]; /* VM result state+0x3e1f */
