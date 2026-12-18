/* G-NOME script resource #2154 (script ordinal 649)
 * script-image virtual address (relative): 0x000328CE; size 0x21C (540 bytes)
 * file offset 0x0004BF83; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2152(l[0]);
    if (!(g[978])) goto L_0328FA;
L_0328F8:
    return; /* halt */
L_0328FA:
    l[2] = GetProperty(l[0], 81);
    SetProperty(l[0], 92, 2);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 2);
    LinkModel(l[0], l[2]);
    if (!(GetProperty(l[0], 13) != 0 && GetProperty(l[0], 0) != 270)) goto L_032A40;
L_0329F6:
    AnimateFrame(l[0], GetProperty(l[0], 13), GetProperty(l[0], 14));
L_032A40:
    ObjectSetScene(l[0], 0);
    if (!(GetProperty(l[0], 133))) goto L_032AAA;
L_032A84:
    ObjectSetState(l[0], 1);
    goto L_032ACA;
L_032AAA:
    ObjectSetState(l[0], 0);
L_032ACA:
    script_425(l[0], 2);
