/* G-NOME script resource #7461 (script ordinal 1589)
 * script-image virtual address (relative): 0x000A14EC; size 0x118 (280 bytes)
 * file offset 0x000BABA1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -96)) goto L_0A1530;
L_0A1516:
    l[0] = -96;
    goto L_0A1558;
L_0A1530:
    if (!(l[0] > 54)) goto L_0A1558;
L_0A1546:
    l[0] = 54;
L_0A1558:
    l[1] = l[0] - -96;
    l[2] = 54 - -96;
    l[4] = (g[2178] - 8) * l[1] / l[2];
    if (!(l[4] != g[2173])) goto L_0A1604;
L_0A15C6:
    g[2173] = l[4];
    script_7454();
    script_7462();
