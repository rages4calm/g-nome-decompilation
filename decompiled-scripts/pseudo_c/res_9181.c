/* G-NOME script resource #9181 (script ordinal 2157)
 * script-image virtual address (relative): 0x000E73B8; size 0x8A (138 bytes)
 * file offset 0x00100A6D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_0E73CC;
L_0E73CA:
    return; /* halt */
L_0E73CC:
    l[3] = script_2123(l[0], l[1], l[2], 10, 0);
    insertTask(l[0], 2018, 7, g[973], 1000, 100, 0, 0, 0);
