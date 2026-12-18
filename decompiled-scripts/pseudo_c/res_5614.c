/* G-NOME script resource #5614 (script ordinal 1298)
 * script-image virtual address (relative): 0x0007661A; size 0x17E (382 bytes)
 * file offset 0x0008FCCF; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_076672;
L_07664C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076672:
    if (!(!(script_439(l[0], l[1], 0, 5605, 3, 5611)))) goto L_0766D0;
L_0766AA:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0766D0:
    if (!(!(script_439(l[0], l[1], 1, 5607, 3, 5612)))) goto L_07672E;
L_076708:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07672E:
    if (!(!(script_439(l[0], l[1], 2, 5609, 2, 5613)))) goto L_07678C;
L_076766:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07678C:
    return l[1]; /* VM result state+0x3e1f */
