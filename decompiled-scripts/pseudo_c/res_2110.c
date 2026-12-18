/* G-NOME script resource #2110 (script ordinal 605)
 * script-image virtual address (relative): 0x0002F622; size 0x134 (308 bytes)
 * file offset 0x00048CD7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_02F642;
L_02F640:
    return; /* halt */
L_02F642:
    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
L_02F67A:
    if (!(l[2] < l[1])) goto L_02F722;
L_02F690:
    l[3] = ARRAY_GET(g[1848], l[2], 1);
    if (!(l[3] && GetProperty(l[3], 42) == l[0])) goto L_02F70E;
L_02F6EE:
    script_2056(l[3], 0);
L_02F70E:
    (*(uint32_t*)(&l[2]))++;
    goto L_02F67A;
L_02F722:
    script_879(g[973]);
    script_880(g[973]);
