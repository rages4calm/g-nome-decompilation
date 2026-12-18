/* G-NOME script resource #6348 (script ordinal 1475)
 * script-image virtual address (relative): 0x00085CE2; size 0x118 (280 bytes)
 * file offset 0x0009F397; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(l[0] < -122)) goto L_085D26;
L_085D0C:
    l[0] = -122;
    goto L_085D4E;
L_085D26:
    if (!(l[0] > 111)) goto L_085D4E;
L_085D3C:
    l[0] = 111;
L_085D4E:
    l[1] = l[0] - -122;
    l[2] = 111 - -122;
    l[4] = (63 - 12) * l[1] / l[2];
    if (!(l[4] != g[2095])) goto L_085DFA;
L_085DBC:
    g[2095] = l[4];
    script_6345();
    script_6349();
