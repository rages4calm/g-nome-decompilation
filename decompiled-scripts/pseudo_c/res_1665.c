/* G-NOME script resource #1665 (script ordinal 280)
 * script-image virtual address (relative): 0x0001825A; size 0xDE (222 bytes)
 * file offset 0x0003190F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = GetProperty(l[0], 66);
    if (!(!(l[3]))) goto L_0182B2;
L_0182A4:
    return -1; /* VM result state+0x3e1f */
L_0182B2:
    if (!(l[2] < GetProperty(l[0], 67))) goto L_01832A;
L_0182DC:
    if (!(ARRAY_GET(l[3], l[2], 4) == l[1])) goto L_018316;
L_01830A:
    return l[2]; /* VM result state+0x3e1f */
L_018316:
    (*(uint32_t*)(&l[2]))++;
    goto L_0182B2;
L_01832A:
    return -1; /* VM result state+0x3e1f */
