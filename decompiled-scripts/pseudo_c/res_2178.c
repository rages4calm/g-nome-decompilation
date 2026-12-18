/* G-NOME script resource #2178 (script ordinal 670)
 * script-image virtual address (relative): 0x00033E0C; size 0xCA (202 bytes)
 * file offset 0x0004D4C1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(g[1820], 42);
    l[1] = l[1] + 25 * l[0];
    if (!(l[1] < 0)) goto L_033E84;
L_033E66:
    l[1] = l[1] + 3600;
    goto L_033EB2;
L_033E84:
    if (!(l[1] >= 3600)) goto L_033EB2;
L_033E9A:
    l[1] = l[1] - 3600;
L_033EB2:
    SetProperty(g[1820], 42, l[1]);
