/* G-NOME script resource #8093 (script ordinal 1718)
 * script-image virtual address (relative): 0x000B8DA8; size 0xE4 (228 bytes)
 * file offset 0x000D245D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2408] < 0)) goto L_0B8DD0;
L_0B8DBE:
    g[2408] = 0;
L_0B8DD0:
    if (!(g[2408] == 1)) goto L_0B8E06;
L_0B8DE6:
    script_8095(l[0]);
    goto L_0B8E8C;
L_0B8E06:
    if (!(g[2408] == 2)) goto L_0B8E3C;
L_0B8E1C:
    script_8198(l[0]);
    goto L_0B8E8C;
L_0B8E3C:
    if (!(g[2408] == 3)) goto L_0B8E72;
L_0B8E52:
    script_8094(l[0]);
    goto L_0B8E8C;
L_0B8E72:
    script_8148(l[0]);
