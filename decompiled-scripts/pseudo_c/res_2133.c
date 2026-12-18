/* G-NOME script resource #2133 (script ordinal 628)
 * script-image virtual address (relative): 0x00030848; size 0x1B6 (438 bytes)
 * file offset 0x00049EFD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_03085C;
L_03085A:
    return; /* halt */
L_03085C:
    if (!(!(l[1]) && GetProperty(l[0], 0) == 237)) goto L_0308B2;
L_030892:
    script_2279(l[0]);
    goto L_0309FE;
L_0308B2:
    SetProperty(l[0], 133, !(l[1]));
    if (!(GetProperty(l[0], 0) < 240 && GetProperty(l[0], 0) != 237)) goto L_0309FE;
L_030926:
    if (!(l[1])) goto L_030990;
L_030936:
    script_2085(l[0]);
    script_2320(l[0]);
    ObjectSetState(l[0], 0);
    goto L_0309FE;
L_030990:
    script_2086(l[0]);
    script_2322(l[0]);
    script_422(l[0]);
    ObjectSetState(l[0], 1);
