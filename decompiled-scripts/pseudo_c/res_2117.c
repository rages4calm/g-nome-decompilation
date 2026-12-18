/* G-NOME script resource #2117 (script ordinal 612)
 * script-image virtual address (relative): 0x0002F9E8; size 0x13C (316 bytes)
 * file offset 0x0004909D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_02FA08;
L_02FA06:
    return; /* halt */
L_02FA08:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_02FA52:
    if (!(l[3] < l[1])) goto L_02FB24;
L_02FA68:
    l[2] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[2] && GetProperty(l[2], 0) == 570)) goto L_02FB10;
L_02FAC6:
    if (!(GetProperty(l[2], 43) == l[0])) goto L_02FB10;
L_02FAF0:
    script_2119(l[2], 0);
L_02FB10:
    (*(uint32_t*)(&l[3]))++;
    goto L_02FA52;
