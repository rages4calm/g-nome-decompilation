/* G-NOME script resource #5469 (script ordinal 1273)
 * script-image virtual address (relative): 0x00075466; size 0xC2 (194 bytes)
 * file offset 0x0008EB1B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_0754BE;
L_075498:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0754BE:
    if (!(!(script_439(l[0], l[1], 0, 5466, 9, 5468)))) goto L_07551C;
L_0754F6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07551C:
    return l[1]; /* VM result state+0x3e1f */
