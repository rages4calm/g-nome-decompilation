/* G-NOME script resource #1723 (script ordinal 338)
 * script-image virtual address (relative): 0x0001D9F2; size 0x204 (516 bytes)
 * file offset 0x000370A7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_01DA2A;
L_01DA08:
    script_1727(l[0], l[1]);
    return; /* halt */
L_01DA2A:
    if (!(GetProperty(l[0], 133))) goto L_01DA50;
L_01DA4E:
    return; /* halt */
L_01DA50:
    SetProperty(l[0], 98, GetProperty(l[0], 95));
    SetProperty(l[0], 143, GetProperty(l[0], 143) - l[1]);
    g[1812] = l[1];
    if (!(!(g[982]) || DPPlayerIsHost())) goto L_01DB24;
L_01DAFE:
    script_419(l[0], l[1]);
    goto L_01DB72;
L_01DB24:
    if (!(!(GetProperty(l[0], 77)))) goto L_01DB72;
L_01DB48:
    SetTargetAxis(l[0], 0, 2, l[1]);
L_01DB72:
    script_2065(l[0], l[1]);
    script_1680(l[0], l[1]);
    if (!(!(script_1728(l[0], l[1])))) goto L_01DBF6;
L_01DBD6:
    script_2272(l[0], l[1]);
