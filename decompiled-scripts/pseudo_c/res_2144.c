/* G-NOME script resource #2144 (script ordinal 639)
 * script-image virtual address (relative): 0x000317CA; size 0xF0 (240 bytes)
 * file offset 0x0004AE7F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 39);
    if (!(!(l[1]))) goto L_03185A;
L_031802:
    l[1] = COPY_RESOURCE(GetProperty(l[0], 1));
    SetProperty(l[0], 39, l[1]);
L_03185A:
    LinkModel(l[0], l[1]);
    ObjectSetScene(l[0], 0);
    ObjectSetState(l[0], 1);
