/* G-NOME script resource #5973 (script ordinal 1376)
 * script-image virtual address (relative): 0x0007BC4C; size 0x150 (336 bytes)
 * file offset 0x00095301; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0] && GetProperty(l[0], 129) <= NetDPGetTarget())) goto L_07BD9C;
L_07BCBE:
    l[1] = NetDPGetTag();
    l[2] = NetDPGetHealth();
    l[3] = NetDPGetArmor();
    l[4] = NetDPGetParent();
    l[5] = script_2291(l[0], l[1], l[2], l[3], l[4], 1);
    NetDPProcessMessage(l[0], l[5], 0, 0, 0, g[1991]);
