/* G-NOME script resource #2107 (script ordinal 602)
 * script-image virtual address (relative): 0x0002F406; size 0x120 (288 bytes)
 * file offset 0x00048ABB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_02F426;
L_02F424:
    return; /* halt */
L_02F426:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = GetProperty(l[0], 113);
    l[3] = 0;
L_02F484:
    if (!(l[3] < l[1])) goto L_02F526;
L_02F49A:
    l[4] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[4] && GetProperty(l[4], 113) == l[2])) goto L_02F512;
L_02F4F8:
    script_2105(l[4]);
L_02F512:
    (*(uint32_t*)(&l[3]))++;
    goto L_02F484;
