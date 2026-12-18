/* G-NOME script resource #430 (script ordinal 138)
 * script-image virtual address (relative): 0x00008C6E; size 0xEA (234 bytes)
 * file offset 0x00022323; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GetObjectPosition(l[0], &l[1], &l[2], &l[3]);
    l[4] = (l[1] + 15600) / 1200;
    l[5] = (l[3] + 15600) / 1200;
    if (!(l[4] < 0 || l[4] >= 26 || l[5] < 0 || l[5] >= 26)) goto L_008D34;
L_008D1E:
    nop();
    return -1; /* VM result state+0x3e1f */
    goto L_008D58;
L_008D34:
    return ARRAY_GET(427, l[4], l[5]); /* VM result state+0x3e1f */
