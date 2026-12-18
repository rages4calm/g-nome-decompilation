/* G-NOME script resource #4626 (script ordinal 1159)
 * script-image virtual address (relative): 0x000671C2; size 0xC2 (194 bytes)
 * file offset 0x00080877; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_06721A;
L_0671F4:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06721A:
    if (!(!(script_439(l[0], l[1], 0, 4623, 1, 4625)))) goto L_067278;
L_067252:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_067278:
    return l[1]; /* VM result state+0x3e1f */
