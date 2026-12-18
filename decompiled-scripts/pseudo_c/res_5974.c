/* G-NOME script resource #5974 (script ordinal 1377)
 * script-image virtual address (relative): 0x0007BD9C; size 0x264 (612 bytes)
 * file offset 0x00095451; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    if (!(l[0] && l[1])) goto L_07BFCC;
L_07BE20:
    if (!(g[982] && DPPlayerIsHost())) goto L_07BFC6;
L_07BE44:
    if (!(GetProperty(l[1], 77) == 0 || GetProperty(l[0], 77) == GetProperty(l[1], 77))) goto L_07BF92;
L_07BEA4:
    if (!(GetProperty(l[0], 129) <= NetDPGetInstance())) goto L_07BF34;
L_07BED6:
    script_2240(l[0], l[1], 1);
    NetDPProcessMessage(l[0], 1, 0, 0, 0, g[1991]);
    goto L_07BF68;
L_07BF34:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
L_07BF68:
    SetProperty(l[1], 143, 20000);
    goto L_07BFC6;
L_07BF92:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
L_07BFC6:
    goto L_07C000;
L_07BFCC:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
