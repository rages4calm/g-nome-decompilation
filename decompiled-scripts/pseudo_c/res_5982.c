/* G-NOME script resource #5982 (script ordinal 1385)
 * script-image virtual address (relative): 0x0007C84A; size 0x78 (120 bytes)
 * file offset 0x00095EFF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07C8C2;
L_07C88E:
    NetDPProcessMessage(l[0], 113, 0, 0, 0, g[1991]);
