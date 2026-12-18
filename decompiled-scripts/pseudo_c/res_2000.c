/* G-NOME script resource #2000 (script ordinal 495)
 * script-image virtual address (relative): 0x000255E8; size 0x216 (534 bytes)
 * file offset 0x0003EC9D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = script_2053(g[973]);
    l[2] = (g[1810] + 1) % 150;
L_025638:
    if (!(l[2] != g[1810])) goto L_0257A8;
L_02564E:
    l[0] = ListGetElem(g[1816], l[2]);
    if (!(l[0] && l[0] != g[973] && ObjectDistance(g[973], l[0]) <= l[1])) goto L_025748;
L_0256BA:
    g[1810] = l[2];
    g[1811] = l[0];
    if (!(GetProperty(g[973], 68))) goto L_025726;
L_025702:
    SetProperty(g[973], 68, g[1811]);
L_025726:
    script_876(g[973]);
    return; /* halt */
    goto L_0257A2;
L_025748:
    l[2] = (l[2] + 1) % 150;
    if (!(g[1810] == l[2] || g[1810] == -1 && l[2] == 0)) goto L_0257A2;
L_0257A0:
    return; /* halt */
L_0257A2:
    goto L_025638;
L_0257A8:
    if (!(l[2] == g[1810])) goto L_0257C0;
L_0257BE:
    return; /* halt */
L_0257C0:
    g[1810] = l[2];
    g[1811] = 0;
    script_875(g[973]);
