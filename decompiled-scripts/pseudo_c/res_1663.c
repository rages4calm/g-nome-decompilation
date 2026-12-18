/* G-NOME script resource #1663 (script ordinal 278)
 * script-image virtual address (relative): 0x0001805C; size 0xF6 (246 bytes)
 * file offset 0x00031711; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = GetProperty(l[0], 66);
    if (!(!(l[3]))) goto L_0180B4;
L_0180A6:
    return -1; /* VM result state+0x3e1f */
L_0180B4:
    if (!(l[2] < GetProperty(l[0], 67))) goto L_018144;
L_0180DE:
    if (!(ARRAY_GET(l[3], l[2], 0) == l[1])) goto L_018130;
L_01810C:
    return ARRAY_GET(l[3], l[2], 4); /* VM result state+0x3e1f */
L_018130:
    (*(uint32_t*)(&l[2]))++;
    goto L_0180B4;
L_018144:
    return -1; /* VM result state+0x3e1f */
