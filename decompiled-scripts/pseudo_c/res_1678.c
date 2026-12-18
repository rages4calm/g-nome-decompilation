/* G-NOME script resource #1678 (script ordinal 293)
 * script-image virtual address (relative): 0x0001953E; size 0x11A (282 bytes)
 * file offset 0x00032BF3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[5] = 0;
    l[6] = GetProperty(l[0], 66);
    if (!(!(l[6]))) goto L_0195A6;
L_01959A:
    return l[5]; /* VM result state+0x3e1f */
L_0195A6:
    if (!(l[3] < GetProperty(l[0], 67))) goto L_01964C;
L_0195D0:
    if (!(ARRAY_GET(l[6], l[3], 0) == l[1])) goto L_019638;
L_0195FE:
    l[5] = script_1679(l[0], l[2], l[1], l[3], 0, l[5]);
L_019638:
    (*(uint32_t*)(&l[3]))++;
    goto L_0195A6;
L_01964C:
    return l[5]; /* VM result state+0x3e1f */
