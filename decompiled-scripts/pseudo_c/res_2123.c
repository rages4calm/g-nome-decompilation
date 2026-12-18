/* G-NOME script resource #2123 (script ordinal 618)
 * script-image virtual address (relative): 0x00030046; size 0x122 (290 bytes)
 * file offset 0x000496FB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_03005A;
L_030058:
    return; /* halt */
L_03005A:
    l[5] = -1;
    insertTask(l[0], 2016, l[3], l[1], 10, 100, 0, 0, 0);
    l[5] = insertTask(l[0], 2016, l[3] - 1, l[2], 10, 60, 0, 0, 0);
    if (!(l[4])) goto L_03015C;
L_03010E:
    l[5] = insertTask(l[0], 2024, l[3] - 2, 0, 2000, 0, 0, 0, 0);
L_03015C:
    return l[5]; /* VM result state+0x3e1f */
