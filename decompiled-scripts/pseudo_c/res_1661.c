/* G-NOME script resource #1661 (script ordinal 276)
 * script-image virtual address (relative): 0x00017EC6; size 0xDE (222 bytes)
 * file offset 0x0003157B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = GetProperty(l[0], 66);
    if (!(!(l[3]))) goto L_017F1E;
L_017F10:
    return -1; /* VM result state+0x3e1f */
L_017F1E:
    if (!(l[2] < GetProperty(l[0], 67))) goto L_017F96;
L_017F48:
    if (!(ARRAY_GET(l[3], l[2], 0) == l[1])) goto L_017F82;
L_017F76:
    return l[2]; /* VM result state+0x3e1f */
L_017F82:
    (*(uint32_t*)(&l[2]))++;
    goto L_017F1E;
L_017F96:
    return -1; /* VM result state+0x3e1f */
