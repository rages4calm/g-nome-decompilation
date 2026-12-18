/* G-NOME script resource #2001 (script ordinal 496)
 * script-image virtual address (relative): 0x000257FE; size 0x260 (608 bytes)
 * file offset 0x0003EEB3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[1810] - 1;
    l[2] = script_2053(g[973]);
    if (!(l[1] < 0)) goto L_025876;
L_02585E:
    l[1] = 150 - 1;
L_025876:
    if (!(l[1] != g[1810])) goto L_0259E4;
L_02588C:
    l[0] = ListGetElem(g[1816], l[1]);
    if (!(l[0] && l[0] != g[973] && ObjectDistance(g[973], l[0]) <= l[2])) goto L_025986;
L_0258F8:
    g[1810] = l[1];
    g[1811] = l[0];
    if (!(GetProperty(g[973], 68))) goto L_025964;
L_025940:
    SetProperty(g[973], 68, g[1811]);
L_025964:
    script_876(g[973]);
    return; /* halt */
    goto L_0259DE;
L_025986:
    l[1] = l[1] - 1;
    if (!(l[1] < 0 && g[1810] != -1)) goto L_0259DE;
L_0259C6:
    l[1] = 150 - 1;
L_0259DE:
    goto L_025876;
L_0259E4:
    if (!(g[1810] == l[1] || g[1810] == -1 && l[1] == 0)) goto L_025A20;
L_025A1E:
    return; /* halt */
L_025A20:
    g[1810] = l[1];
    g[1811] = 0;
    script_875(g[973]);
