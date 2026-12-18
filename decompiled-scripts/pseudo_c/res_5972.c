/* G-NOME script resource #5972 (script ordinal 1375)
 * script-image virtual address (relative): 0x0007BB54; size 0xF8 (248 bytes)
 * file offset 0x00095209; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget())) goto L_07BC18;
L_07BBC6:
    SetProperty(l[0], 100, 0);
    script_2078(l[0], NetDPGetKiller(), 1);
L_07BC18:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
