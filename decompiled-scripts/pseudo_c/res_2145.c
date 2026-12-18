/* G-NOME script resource #2145 (script ordinal 640)
 * script-image virtual address (relative): 0x000318BA; size 0x15A (346 bytes)
 * file offset 0x0004AF6F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 79);
    if (!(!(l[2]))) goto L_03196C;
L_0318F2:
    l[1] = GetProperty(l[0], 1);
    if (!(l[1])) goto L_03196C;
L_031928:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 79, l[2]);
L_03196C:
    SetProperty(l[0], 92, 0);
    SetProperty(l[0], 39, l[2]);
    setLOD(l[0], 0);
    LinkModel(l[0], l[2]);
    ObjectSetState(l[0], 0);
