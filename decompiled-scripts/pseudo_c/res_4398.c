/* G-NOME script resource #4398 (script ordinal 1131)
 * script-image virtual address (relative): 0x000635D8; size 0x2D6 (726 bytes)
 * file offset 0x0007CC8D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) == 270)) goto L_063604;
L_063602:
    return; /* halt */
L_063604:
    l[3] = 14;
    l[4] = GetProperty(l[0], 14);
    if (!(l[4] == 0)) goto L_06369C;
L_063652:
    script_1778(l[0], 0);
    script_326(l[0], 1, 0, 0);
L_06369C:
    l[4] = l[4] + 1;
    if (!(l[4] > l[3])) goto L_0637B6;
L_0636CA:
    SetProperty(l[0], 42, 1);
    script_330(l[0], 1);
    SetUpdateScript(l[0], 1729);
    if (!(g[995])) goto L_06375E;
L_06373E:
    CALL_SCRIPT_INDIRECT(g[995], l[0], 1);
L_06375E:
    SetModelDimensions(GetProperty(l[0], 39), 4389, l[0], 55, 56, 57);
    l[4] = l[3];
L_0637B6:
    SetProperty(l[0], 14, l[4]);
    script_874(l[0], 12);
    l[2] = GetProperty(l[0], 79);
    if (!(l[2])) goto L_063854;
L_063830:
    AnimateModelFrame(l[2], 4388, l[4]);
L_063854:
    l[2] = GetProperty(l[0], 81);
    if (!(l[2])) goto L_0638AE;
L_06388A:
    AnimateModelFrame(l[2], 4388, l[4]);
