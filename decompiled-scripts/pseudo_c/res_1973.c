/* G-NOME script resource #1973 (script ordinal 470)
 * script-image virtual address (relative): 0x0002383E; size 0x13C (316 bytes)
 * file offset 0x0003CEF3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 69))) goto L_023878;
L_023862:
    script_1947();
L_023878:
    l[0] = GetProperty(g[973], 33);
    l[1] = script_2060(g[973]);
    if (!(l[1] >= 0 && l[1] < l[0])) goto L_02390C;
L_0238E6:
    script_2062(g[973], l[0]);
    goto L_023954;
L_02390C:
    if (!(l[1] > -(l[0]) && l[1] < 0)) goto L_023954;
L_023934:
    script_2062(g[973], -(l[0]));
L_023954:
    SetProperty(g[973], 37, -1);
