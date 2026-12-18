/* G-NOME script resource #4235 (script ordinal 1096)
 * script-image virtual address (relative): 0x00061D8A; size 0xC2 (194 bytes)
 * file offset 0x0007B43F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_061DE2;
L_061DBC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061DE2:
    if (!(!(script_439(l[0], l[1], 0, 4232, 6, 4234)))) goto L_061E40;
L_061E1A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_061E40:
    return l[1]; /* VM result state+0x3e1f */
