/* G-NOME script resource #5969 (script ordinal 1372)
 * script-image virtual address (relative): 0x0007B7E2; size 0x124 (292 bytes)
 * file offset 0x00094E97; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07B906;
L_07B826:
    if (!(!(GetProperty(l[0], 133)))) goto L_07B8BE;
L_07B84A:
    script_2133(l[0], 0);
    NetDPProcessMessage(l[0], 34, 12, 24, 27, g[1991]);
    UpdatePosOrient(l[0], 0);
L_07B8BE:
    if (!(g[982] && DPPlayerIsHost())) goto L_07B906;
L_07B8E2:
    SetProperty(l[0], 143, 15000);
