/* G-NOME script resource #5942 (script ordinal 1345)
 * script-image virtual address (relative): 0x00078536; size 0x5C (92 bytes)
 * file offset 0x00091BEB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1987])) goto L_078560;
L_078546:
    ListDestroy(g[1987]);
L_078560:
    g[1987] = ListCreate(40);
    g[1988] = 0;
