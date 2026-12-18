/* G-NOME script resource #2147 (script ordinal 642)
 * script-image virtual address (relative): 0x00031D76; size 0x1BA (442 bytes)
 * file offset 0x0004B42B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2146(l[0]);
    if (!(g[978])) goto L_031DA2;
L_031DA0:
    return; /* halt */
L_031DA2:
    l[2] = GetProperty(l[0], 79);
    SetProperty(l[0], 92, 0);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 0);
    LinkModel(l[0], l[2]);
    if (!(GetProperty(l[0], 133))) goto L_031E9A;
L_031E74:
    ObjectSetState(l[0], 1);
    goto L_031EBA;
L_031E9A:
    ObjectSetState(l[0], 0);
L_031EBA:
    l[3] = GetProperty(l[0], 139);
    if (!(l[3])) goto L_031F10;
L_031EF0:
    ObjectSetScene(l[0], l[3]);
L_031F10:
    script_425(l[0], 0);
