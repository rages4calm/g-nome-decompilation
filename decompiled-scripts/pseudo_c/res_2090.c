/* G-NOME script resource #2090 (script ordinal 585)
 * script-image virtual address (relative): 0x0002E504; size 0x126 (294 bytes)
 * file offset 0x00047BB9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 4);
    l[2] = GetProperty(l[0], 3);
    if (!(!(l[1]))) goto L_02E5EA;
L_02E562:
    l[1] = COPY_RESOURCE(GetProperty(l[0], 1));
    SetProperty(l[0], 4, l[1]);
    if (!(l[2])) goto L_02E5EA;
L_02E5CA:
    SetModelTexture(l[1], l[2]);
L_02E5EA:
    ObjectSetState(l[0], 0);
    LinkModel(l[0], l[1]);
