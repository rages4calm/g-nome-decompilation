/* G-NOME script resource #8858 (script ordinal 1954)
 * script-image virtual address (relative): 0x000CE3D8; size 0x160 (352 bytes)
 * file offset 0x000E7A8D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[713] && GetProperty(g[713], 78) == g[2])) goto L_0CE538;
L_0CE40C:
    if (!(g[2])) goto L_0CE538;
L_0CE41C:
    l[0] = GetProperty(g[2], 127);
    script_2241(g[713], 0);
    script_334(242, 1, 1, 0);
    if (!(l[0])) goto L_0CE4C2;
L_0CE49C:
    script_2121(g[2], l[0]);
    goto L_0CE504;
L_0CE4C2:
    setCurrentTask(g[2], 2026, 5, g[713], 0, 0, 0, 0, 0);
L_0CE504:
    script_1671(g[2]);
    script_1671(g[973]);
