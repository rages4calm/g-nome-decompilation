/* G-NOME script resource #5968 (script ordinal 1371)
 * script-image virtual address (relative): 0x0007B6CA; size 0x118 (280 bytes)
 * file offset 0x00094D7F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07B7E2;
L_07B70E:
    l[1] = NetDPProcessMessage(l[0], 34, 12, 24, 27, g[1991]);
    SetVelocityForward(l[0], GetProperty(l[0], 34));
    UpdatePosOrient(l[0], 0);
    if (!(g[982] && DPPlayerIsHost())) goto L_07B7E2;
L_07B7BE:
    SetProperty(l[0], 143, 15000);
