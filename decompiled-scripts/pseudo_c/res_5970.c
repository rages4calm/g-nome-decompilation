/* G-NOME script resource #5970 (script ordinal 1373)
 * script-image virtual address (relative): 0x0007B906; size 0x17A (378 bytes)
 * file offset 0x00094FBB; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07BA80;
L_07B94A:
    if (!(GetProperty(l[0], 133) && GetProperty(l[0], 143) <= 0)) goto L_07B9B2;
L_07B992:
    script_2133(l[0], 1);
L_07B9B2:
    NetDPProcessMessage(l[0], 34, 12, 24, 27, g[1991]);
    SetVelocityForward(l[0], GetProperty(l[0], 34));
    UpdatePosOrient(l[0], 0);
    if (!(g[982] && DPPlayerIsHost())) goto L_07BA80;
L_07BA5C:
    SetProperty(l[0], 143, 15000);
