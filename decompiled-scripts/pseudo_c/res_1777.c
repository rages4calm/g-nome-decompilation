/* G-NOME script resource #1777 (script ordinal 373)
 * script-image virtual address (relative): 0x0001F9F4; size 0x184 (388 bytes)
 * file offset 0x000390A9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1785]))) goto L_01FA08;
L_01FA06:
    return; /* halt */
L_01FA08:
    g[1811] = g[1785];
    l[0] = GetProperty(g[1785], 42);
    if (!(l[0])) goto L_01FAE4;
L_01FA50:
    SPRITE_SEND_MESSAGE(1756, 18, 14);
    SetUpdateScript(g[1785], 4399);
    script_1780(g[1785]);
    if (!(g[982])) goto L_01FADE;
L_01FABE:
    script_1783(g[1785], 0);
L_01FADE:
    goto L_01FB78;
L_01FAE4:
    SPRITE_SEND_MESSAGE(1756, 18, 0);
    SetUpdateScript(g[1785], 4398);
    script_1778(g[1785], g[1786]);
    if (!(g[982])) goto L_01FB78;
L_01FB58:
    script_1783(g[1785], 1);
