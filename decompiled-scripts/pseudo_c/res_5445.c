/* G-NOME script resource #5445 (script ordinal 1267)
 * script-image virtual address (relative): 0x00074FDA; size 0xC2 (194 bytes)
 * file offset 0x0008E68F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_075032;
L_07500C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075032:
    if (!(!(script_439(l[0], l[1], 0, 5442, 9, 5444)))) goto L_075090;
L_07506A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075090:
    return l[1]; /* VM result state+0x3e1f */
