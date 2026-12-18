/* G-NOME script resource #5985 (script ordinal 1388)
 * script-image virtual address (relative): 0x0007C9B4; size 0x112 (274 bytes)
 * file offset 0x00096069; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982] && DPPlayerIsHost())) goto L_07CAC6;
L_07C9D8:
    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget())) goto L_07CA92;
L_07CA4A:
    script_2078(l[0], NetDPGetKiller(), 0);
    script_5988(l[0]);
L_07CA92:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
