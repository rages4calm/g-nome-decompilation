/* G-NOME script resource #2101 (script ordinal 596)
 * script-image virtual address (relative): 0x0002EF3C; size 0x180 (384 bytes)
 * file offset 0x000485F1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_02EF5C;
L_02EF5A:
    return; /* halt */
L_02EF5C:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_02EFA6:
    if (!(l[3] < l[1])) goto L_02F0BC;
L_02EFBC:
    l[2] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[2] && GetProperty(l[2], 44) == l[0])) goto L_02F0A8;
L_02F01A:
    if (!(GetProperty(l[2], 0) == 221)) goto L_02F064;
L_02F044:
    script_2102(l[2]);
    goto L_02F0A8;
L_02F064:
    if (!(GetProperty(l[2], 0) == 237)) goto L_02F0A8;
L_02F08E:
    script_2279(l[2]);
L_02F0A8:
    (*(uint32_t*)(&l[3]))++;
    goto L_02EFA6;
