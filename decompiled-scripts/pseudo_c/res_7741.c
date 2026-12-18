/* G-NOME script resource #7741 (script ordinal 1666)
 * script-image virtual address (relative): 0x000AC75A; size 0x118 (280 bytes)
 * file offset 0x000C5E0F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -139)) goto L_0AC79E;
L_0AC784:
    l[0] = -139;
    goto L_0AC7C6;
L_0AC79E:
    if (!(l[0] > 26)) goto L_0AC7C6;
L_0AC7B4:
    l[0] = 26;
L_0AC7C6:
    l[1] = l[0] - -139;
    l[2] = 26 - -139;
    l[4] = (g[2240] - 8) * l[1] / l[2];
    if (!(l[4] != g[2235])) goto L_0AC872;
L_0AC834:
    g[2235] = l[4];
    script_7732();
    script_7742();
