/* G-NOME script resource #2359 (script ordinal 814)
 * script-image virtual address (relative): 0x0004305E; size 0x92 (146 bytes)
 * file offset 0x0005C713; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GetObjectPosition(l[0], &l[1], &l[2], &l[3]);
    if (!(l[1] > g[1833] || l[3] > g[1835] || l[1] < g[1834] || l[3] < g[1836])) goto L_0430E4;
L_0430D2:
    return 1; /* VM result state+0x3e1f */
    goto L_0430F0;
L_0430E4:
    return 0; /* VM result state+0x3e1f */
