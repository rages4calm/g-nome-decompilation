/* G-NOME script resource #2358 (script ordinal 813)
 * script-image virtual address (relative): 0x00042FA2; size 0xBC (188 bytes)
 * file offset 0x0005C657; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_043000;
L_042FB2:
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    g[1834] = l[2];
    g[1836] = l[4];
L_043000:
    if (!(l[1])) goto L_04305E;
L_043010:
    GetObjectPosition(l[1], &l[2], &l[3], &l[4]);
    g[1833] = l[2];
    g[1835] = l[4];
