/* G-NOME script resource #2153 (script ordinal 648)
 * script-image virtual address (relative): 0x0003267C; size 0x252 (594 bytes)
 * file offset 0x0004BD31; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2152(l[0]);
    if (!(g[978])) goto L_0326A8;
L_0326A6:
    return; /* halt */
L_0326A8:
    l[2] = GetProperty(l[0], 79);
    SetProperty(l[0], 92, 0);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 0);
    LinkModel(l[0], l[2]);
    if (!(GetProperty(l[0], 13) != 0 && GetProperty(l[0], 0) != 270)) goto L_0327EE;
L_0327A4:
    AnimateFrame(l[0], GetProperty(l[0], 13), GetProperty(l[0], 14));
L_0327EE:
    l[3] = GetProperty(l[0], 139);
    if (!(l[3])) goto L_032844;
L_032824:
    ObjectSetScene(l[0], l[3]);
L_032844:
    if (!(GetProperty(l[0], 133))) goto L_03288E;
L_032868:
    ObjectSetState(l[0], 1);
    goto L_0328AE;
L_03288E:
    ObjectSetState(l[0], 0);
L_0328AE:
    script_425(l[0], 0);
