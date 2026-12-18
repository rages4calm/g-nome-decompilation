/* G-NOME script resource #3888 (script ordinal 1028)
 * script-image virtual address (relative): 0x0005F484; size 0x17E (382 bytes)
 * file offset 0x00078B39; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_05F4DC;
L_05F4B6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F4DC:
    if (!(!(script_439(l[0], l[1], 0, 3879, 3, 3885)))) goto L_05F53A;
L_05F514:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F53A:
    if (!(!(script_439(l[0], l[1], 1, 3881, 3, 3886)))) goto L_05F598;
L_05F572:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F598:
    if (!(!(script_439(l[0], l[1], 2, 3883, 2, 3887)))) goto L_05F5F6;
L_05F5D0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F5F6:
    return l[1]; /* VM result state+0x3e1f */
