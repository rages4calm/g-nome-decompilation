/* G-NOME script resource #5408 (script ordinal 1261)
 * script-image virtual address (relative): 0x0007452E; size 0xC2 (194 bytes)
 * file offset 0x0008DBE3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_074586;
L_074560:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_074586:
    if (!(!(script_439(l[0], l[1], 0, 5405, 1, 5407)))) goto L_0745E4;
L_0745BE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0745E4:
    return l[1]; /* VM result state+0x3e1f */
