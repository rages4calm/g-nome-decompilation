/* G-NOME script resource #5966 (script ordinal 1369)
 * script-image virtual address (relative): 0x0007B5E4; size 0xE4 (228 bytes)
 * file offset 0x00094C99; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07B6C8;
L_07B628:
    l[1] = NetDPGetIndx();
    l[2] = NetDPGetType();
    l[3] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    script_1679(l[0], l[3], l[2], l[1], 1, 0);
