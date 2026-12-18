/* G-NOME script resource #3720 (script ordinal 985)
 * script-image virtual address (relative): 0x0005C52E; size 0xC2 (194 bytes)
 * file offset 0x00075BE3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_05C586;
L_05C560:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C586:
    if (!(!(script_439(l[0], l[1], 0, 3717, 7, 3719)))) goto L_05C5E4;
L_05C5BE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05C5E4:
    return l[1]; /* VM result state+0x3e1f */
