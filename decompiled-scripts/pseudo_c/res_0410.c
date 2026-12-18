/* G-NOME script resource #410 (script ordinal 120)
 * script-image virtual address (relative): 0x00007082; size 0xF8 (248 bytes)
 * file offset 0x00020737; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    if (!(!(g[1848]))) goto L_0070A8;
L_0070A6:
    return; /* halt */
L_0070A8:
    l[5] = ARRAY_HEADER_FIELD(g[1848], 0);
L_0070CE:
    if (!(l[4] < l[5])) goto L_00717A;
L_0070E4:
    l[3] = ARRAY_GET(g[1848], l[4], 1);
    if (!(l[3] && GetProperty(l[3], l[0]) == l[1])) goto L_007166;
L_007142:
    SetProperty(l[3], 113, l[2]);
L_007166:
    (*(uint32_t*)(&l[4]))++;
    goto L_0070CE;
