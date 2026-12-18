/* G-NOME script resource #2138 (script ordinal 633)
 * script-image virtual address (relative): 0x000311F8; size 0x40E (1038 bytes)
 * file offset 0x0004A8AD; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_03120C;
L_03120A:
    return; /* halt */
L_03120C:
    l[2] = GetProperty(l[0], 79);
    l[3] = GetProperty(l[0], 80);
    l[4] = GetProperty(l[0], 81);
    l[5] = GetProperty(l[0], 92);
    l[6] = GetProperty(l[0], 39);
    if (!(l[2])) goto L_0313A6;
L_0312DA:
    SetProperty(l[0], 92, 0);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 0);
    LinkModel(l[0], l[2]);
    script_425(l[0], 0);
    script_2165(l[0], 1, l[1]);
L_0313A6:
    if (!(l[3])) goto L_031482;
L_0313B6:
    SetProperty(l[0], 92, 1);
    SetProperty(l[0], 39, l[3]);
    setLOD(l[0], 1);
    LinkModel(l[0], l[3]);
    script_425(l[0], 1);
    script_2165(l[0], 1, l[1]);
L_031482:
    if (!(l[4])) goto L_03155E;
L_031492:
    SetProperty(l[0], 92, 2);
    SetProperty(l[0], 39, l[4]);
    setLOD(l[0], 2);
    LinkModel(l[0], l[4]);
    script_425(l[0], 2);
    script_2165(l[0], 1, l[1]);
L_03155E:
    SetProperty(l[0], 92, l[5]);
    SetProperty(l[0], 39, l[6]);
    setLOD(l[0], l[5]);
    LinkModel(l[0], l[6]);
    script_425(l[0], l[5]);
