/* G-NOME script resource #4263 (script ordinal 1103)
 * script-image virtual address (relative): 0x000620E0; size 0xC2 (194 bytes)
 * file offset 0x0007B795; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_062138;
L_062112:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_062138:
    if (!(!(script_439(l[0], l[1], 0, 4260, 6, 4262)))) goto L_062196;
L_062170:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_062196:
    return l[1]; /* VM result state+0x3e1f */
