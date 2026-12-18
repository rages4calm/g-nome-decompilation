/* G-NOME script resource #5690 (script ordinal 1311)
 * script-image virtual address (relative): 0x00076E80; size 0x17E (382 bytes)
 * file offset 0x00090535; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_076ED8;
L_076EB2:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076ED8:
    if (!(!(script_439(l[0], l[1], 0, 5681, 3, 5687)))) goto L_076F36;
L_076F10:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076F36:
    if (!(!(script_439(l[0], l[1], 1, 5683, 3, 5688)))) goto L_076F94;
L_076F6E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076F94:
    if (!(!(script_439(l[0], l[1], 2, 5685, 2, 5689)))) goto L_076FF2;
L_076FCC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_076FF2:
    return l[1]; /* VM result state+0x3e1f */
