/* G-NOME script resource #8240 (script ordinal 1757)
 * script-image virtual address (relative): 0x000BE4EA; size 0x118 (280 bytes)
 * file offset 0x000D7B9F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -98)) goto L_0BE52E;
L_0BE514:
    l[0] = -98;
    goto L_0BE556;
L_0BE52E:
    if (!(l[0] > 48)) goto L_0BE556;
L_0BE544:
    l[0] = 48;
L_0BE556:
    l[1] = l[0] - -98;
    l[2] = 48 - -98;
    l[4] = (g[2428] - 8) * l[1] / l[2];
    if (!(l[4] != g[2424])) goto L_0BE602;
L_0BE5C4:
    g[2424] = l[4];
    script_8233();
    script_8241();
