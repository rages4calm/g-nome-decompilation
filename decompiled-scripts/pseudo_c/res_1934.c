/* G-NOME script resource #1934 (script ordinal 431)
 * script-image virtual address (relative): 0x00021E2A; size 0xBE (190 bytes)
 * file offset 0x0003B4DF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 100)) goto L_021E56;
L_021E54:
    return; /* halt */
L_021E56:
    if (!(g[1808] == 8)) goto L_021EA8;
L_021E6C:
    script_2270(g[973], 1, 0);
    g[1808] = 0;
    goto L_021EE8;
L_021EA8:
    if (!(g[1808] == 0)) goto L_021ED6;
L_021EBE:
    g[1808] = 6;
    goto L_021EE8;
L_021ED6:
    g[1808] = 0;
