/* G-NOME script resource #2131 (script ordinal 626)
 * script-image virtual address (relative): 0x000306BC; size 0x12A (298 bytes)
 * file offset 0x00049D71; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1848]))) goto L_0306D0;
L_0306CE:
    return; /* halt */
L_0306D0:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_03071A:
    if (!(l[3] < l[1])) goto L_0307E6;
L_030730:
    l[2] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[2] && GetProperty(l[2], 0) < 240 && GetProperty(l[2], 0) != 237)) goto L_0307D2;
L_0307B2:
    script_2133(l[2], l[0]);
L_0307D2:
    (*(uint32_t*)(&l[3]))++;
    goto L_03071A;
