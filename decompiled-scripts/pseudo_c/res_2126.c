/* G-NOME script resource #2126 (script ordinal 621)
 * script-image virtual address (relative): 0x00030214; size 0x13C (316 bytes)
 * file offset 0x000498C9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_030234;
L_030232:
    return; /* halt */
L_030234:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_03027E:
    if (!(l[3] < l[1])) goto L_030350;
L_030294:
    l[2] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[2] && GetProperty(l[2], 45) == l[0])) goto L_03033C;
L_0302F2:
    if (!(GetProperty(l[2], 0) == 234)) goto L_03033C;
L_03031C:
    SetUpdateScript(l[2], 0);
L_03033C:
    (*(uint32_t*)(&l[3]))++;
    goto L_03027E;
