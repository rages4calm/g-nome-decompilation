/* G-NOME script resource #7560 (script ordinal 1612)
 * script-image virtual address (relative): 0x000A54F4; size 0x11C (284 bytes)
 * file offset 0x000BEBA9; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -169)) goto L_0A5538;
L_0A551E:
    l[0] = -169;
    goto L_0A5564;
L_0A5538:
    if (!(l[0] > -21)) goto L_0A5564;
L_0A5550:
    l[0] = -21;
L_0A5564:
    l[1] = l[0] - -169;
    l[2] = -21 - -169;
    l[4] = (g[2189] - 8) * l[1] / l[2];
    if (!(l[4] != g[2182])) goto L_0A5610;
L_0A55D2:
    g[2182] = l[4];
    script_7553();
    script_7561();
