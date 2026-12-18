/* G-NOME script resource #5986 (script ordinal 1389)
 * script-image virtual address (relative): 0x0007CAC6; size 0x136 (310 bytes)
 * file offset 0x0009617B; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982] && DPPlayerIsHost())) goto L_07CBFC;
L_07CAEA:
    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget())) goto L_07CBC8;
L_07CB5C:
    SetProperty(l[0], 100, 0);
    script_2078(l[0], NetDPGetKiller(), 0);
    script_5988(l[0]);
L_07CBC8:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
