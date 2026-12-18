/* G-NOME script resource #7752 (script ordinal 1677)
 * script-image virtual address (relative): 0x000AE7FE; size 0x88 (136 bytes)
 * file offset 0x000C7EB3; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0AE810:
    if (!(l[0] < 8)) goto L_0AE886;
L_0AE826:
    *(uint32_t*)(&g[2022] + l[0]*4) = *(uint32_t*)(&g[2323] + (l[0])*4);
    if (!(l[0] > g[2240])) goto L_0AE872;
L_0AE85A:
    *(uint32_t*)(&g[2022] + l[0]*4) = 0;
L_0AE872:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AE810;
