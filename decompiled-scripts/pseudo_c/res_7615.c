/* G-NOME script resource #7615 (script ordinal 1628)
 * script-image virtual address (relative): 0x000A76E2; size 0x118 (280 bytes)
 * file offset 0x000C0D97; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -112)) goto L_0A7726;
L_0A770C:
    l[0] = -112;
    goto L_0A774E;
L_0A7726:
    if (!(l[0] > 36)) goto L_0A774E;
L_0A773C:
    l[0] = 36;
L_0A774E:
    l[1] = l[0] - -112;
    l[2] = 36 - -112;
    l[4] = (g[2196] - 8) * l[1] / l[2];
    if (!(l[4] != g[2191])) goto L_0A77FA;
L_0A77BC:
    g[2191] = l[4];
    script_7608();
    script_7616();
