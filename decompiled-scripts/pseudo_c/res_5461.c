/* G-NOME script resource #5461 (script ordinal 1271)
 * script-image virtual address (relative): 0x000752E2; size 0xC2 (194 bytes)
 * file offset 0x0008E997; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(1);
    if (!(!(l[1]))) goto L_07533A;
L_075314:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07533A:
    if (!(!(script_439(l[0], l[1], 0, 5458, 9, 5460)))) goto L_075398;
L_075372:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_075398:
    return l[1]; /* VM result state+0x3e1f */
