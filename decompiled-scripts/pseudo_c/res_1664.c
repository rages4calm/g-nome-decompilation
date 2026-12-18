/* G-NOME script resource #1664 (script ordinal 279)
 * script-image virtual address (relative): 0x00018152; size 0x108 (264 bytes)
 * file offset 0x00031807; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = GetProperty(l[0], 66);
    if (!(!(l[4]))) goto L_0181AA;
L_01819C:
    return -1; /* VM result state+0x3e1f */
L_0181AA:
    if (!(l[3] < GetProperty(l[0], 67))) goto L_01824C;
L_0181D4:
    if (!(ARRAY_GET(l[4], l[3], 0) == l[1] && ARRAY_GET(l[4], l[3], 4) == l[2])) goto L_018238;
L_01822C:
    return l[3]; /* VM result state+0x3e1f */
L_018238:
    (*(uint32_t*)(&l[3]))++;
    goto L_0181AA;
L_01824C:
    return -1; /* VM result state+0x3e1f */
