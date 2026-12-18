/* G-NOME script resource #1676 (script ordinal 291)
 * script-image virtual address (relative): 0x00018CAA; size 0x15C (348 bytes)
 * file offset 0x0003235F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    l[5] = 0;
    l[6] = ARRAY_GET(1281, l[2], 1);
    if (!(l[6] != 1)) goto L_018D40;
L_018D0E:
    l[5] = !(ARRAY_GET(l[3], l[1], 5));
    goto L_018DFA;
L_018D40:
    l[5] = ARRAY_GET(l[3], l[1], 5) * 100 / ARRAY_GET(1281, l[2], 7);
    l[4] = RANDOM_RANGE(0, 4);
    if (!(l[5] <= l[4] * 10)) goto L_018DE8;
L_018DD0:
    l[5] = 1;
    goto L_018DFA;
L_018DE8:
    l[5] = 0;
L_018DFA:
    return l[5]; /* VM result state+0x3e1f */
