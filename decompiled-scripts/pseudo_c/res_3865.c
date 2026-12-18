/* G-NOME script resource #3865 (script ordinal 1026)
 * script-image virtual address (relative): 0x0005F12A; size 0x17E (382 bytes)
 * file offset 0x000787DF; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_05F182;
L_05F15C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F182:
    if (!(!(script_439(l[0], l[1], 0, 3856, 3, 3862)))) goto L_05F1E0;
L_05F1BA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F1E0:
    if (!(!(script_439(l[0], l[1], 1, 3858, 3, 3863)))) goto L_05F23E;
L_05F218:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F23E:
    if (!(!(script_439(l[0], l[1], 2, 3860, 2, 3864)))) goto L_05F29C;
L_05F276:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05F29C:
    return l[1]; /* VM result state+0x3e1f */
