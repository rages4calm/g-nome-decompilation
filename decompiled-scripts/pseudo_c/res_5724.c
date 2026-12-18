/* G-NOME script resource #5724 (script ordinal 1315)
 * script-image virtual address (relative): 0x000773BC; size 0x17E (382 bytes)
 * file offset 0x00090A71; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_077414;
L_0773EE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077414:
    if (!(!(script_439(l[0], l[1], 0, 5715, 3, 5721)))) goto L_077472;
L_07744C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077472:
    if (!(!(script_439(l[0], l[1], 1, 5717, 3, 5722)))) goto L_0774D0;
L_0774AA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0774D0:
    if (!(!(script_439(l[0], l[1], 2, 5719, 2, 5723)))) goto L_07752E;
L_077508:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07752E:
    return l[1]; /* VM result state+0x3e1f */
