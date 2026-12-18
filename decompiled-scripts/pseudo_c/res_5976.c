/* G-NOME script resource #5976 (script ordinal 1379)
 * script-image virtual address (relative): 0x0007C248; size 0x68 (104 bytes)
 * file offset 0x000958FD; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    if (!(l[0])) goto L_07C2B0;
L_07C28C:
    SetProperty(l[0], 118, 5000);
