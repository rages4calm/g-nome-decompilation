/* G-NOME script resource #2149 (script ordinal 644)
 * script-image virtual address (relative): 0x000320B4; size 0x184 (388 bytes)
 * file offset 0x0004B769; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2146(l[0]);
    if (!(g[978])) goto L_0320E0;
L_0320DE:
    return; /* halt */
L_0320E0:
    l[1] = GetProperty(l[0], 81);
    SetProperty(l[0], 92, 2);
    SetProperty(l[0], 39, l[1]);
    setLOD(l[0], 2);
    LinkModel(l[0], l[1]);
    if (!(GetProperty(l[0], 133))) goto L_0321D8;
L_0321B2:
    ObjectSetState(l[0], 1);
    goto L_0321F8;
L_0321D8:
    ObjectSetState(l[0], 0);
L_0321F8:
    ObjectSetScene(l[0], 0);
    script_425(l[0], 2);
