/* G-NOME script resource #6337 (script ordinal 1464)
 * script-image virtual address (relative): 0x0008431E; size 0xCC (204 bytes)
 * file offset 0x0009D9D3; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_084330:
    if (!(l[2] < 63)) goto L_0843EA;
L_084346:
    l[3] = 0;
L_084358:
    if (!(l[3] < 8)) goto L_0843D6;
L_08436E:
    l[4] = ARRAY_GET(l[0], l[2], l[3]);
    ARRAY_SET(l[1], l[4], l[2], l[3]);
    (*(uint32_t*)(&l[3]))++;
    goto L_084358;
L_0843D6:
    (*(uint32_t*)(&l[2]))++;
    goto L_084330;
