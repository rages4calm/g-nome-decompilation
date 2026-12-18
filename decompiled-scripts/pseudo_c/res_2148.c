/* G-NOME script resource #2148 (script ordinal 643)
 * script-image virtual address (relative): 0x00031F30; size 0x184 (388 bytes)
 * file offset 0x0004B5E5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2146(l[0]);
    if (!(g[978])) goto L_031F5C;
L_031F5A:
    return; /* halt */
L_031F5C:
    l[2] = GetProperty(l[0], 80);
    SetProperty(l[0], 92, 1);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 1);
    LinkModel(l[0], l[2]);
    if (!(GetProperty(l[0], 133))) goto L_032054;
L_03202E:
    ObjectSetState(l[0], 1);
    goto L_032074;
L_032054:
    ObjectSetState(l[0], 0);
L_032074:
    ObjectSetScene(l[0], 0);
    script_425(l[0], 1);
