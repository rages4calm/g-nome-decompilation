/* G-NOME script resource #5980 (script ordinal 1383)
 * script-image virtual address (relative): 0x0007C726; size 0x10E (270 bytes)
 * file offset 0x00095DDB; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    if (!(l[0] && l[1])) goto L_07C800;
L_07C7AA:
    if (!(GetProperty(l[0], 129) <= NetDPGetInstance())) goto L_07C800;
L_07C7DC:
    script_2240(l[0], l[1], 1);
L_07C800:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
