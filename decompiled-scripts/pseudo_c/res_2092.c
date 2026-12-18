/* G-NOME script resource #2092 (script ordinal 587)
 * script-image virtual address (relative): 0x0002E74E; size 0x138 (312 bytes)
 * file offset 0x00047E03; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1818])) goto L_02E760;
L_02E75E:
    return; /* halt */
L_02E760:
    l[1] = GetProperty(l[0], 5);
    l[2] = GetProperty(l[0], 3);
    if (!(!(l[1]))) goto L_02E846;
L_02E7BE:
    l[1] = COPY_RESOURCE(GetProperty(l[0], 2));
    if (!(l[2])) goto L_02E822;
L_02E802:
    SetModelTexture(l[1], l[2]);
L_02E822:
    SetProperty(l[0], 5, l[1]);
L_02E846:
    ObjectSetState(l[0], 0);
    LinkModel(l[0], l[1]);
