/* G-NOME script resource #1667 (script ordinal 282)
 * script-image virtual address (relative): 0x0001847C; size 0xA8 (168 bytes)
 * file offset 0x00031B31; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = script_1660(l[0]);
    if (!(l[2] > -1 && l[1] >= ARRAY_GET(1281, l[2], 12) && l[1] <= ARRAY_GET(1281, l[2], 13))) goto L_018518;
L_018506:
    return 1; /* VM result state+0x3e1f */
    goto L_018524;
L_018518:
    return 0; /* VM result state+0x3e1f */
