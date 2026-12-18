/* G-NOME script resource #2118 (script ordinal 613)
 * script-image virtual address (relative): 0x0002FB24; size 0x106 (262 bytes)
 * file offset 0x000491D9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1848]))) goto L_02FB38;
L_02FB36:
    return; /* halt */
L_02FB38:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_02FB82:
    if (!(l[3] < l[1])) goto L_02FC2A;
L_02FB98:
    l[2] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[2] && GetProperty(l[2], 0) == 570)) goto L_02FC16;
L_02FBF6:
    script_2115(l[2], l[0]);
L_02FC16:
    (*(uint32_t*)(&l[3]))++;
    goto L_02FB82;
