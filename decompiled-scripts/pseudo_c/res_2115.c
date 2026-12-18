/* G-NOME script resource #2115 (script ordinal 610)
 * script-image virtual address (relative): 0x0002F91E; size 0x66 (102 bytes)
 * file offset 0x00048FD3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_02F984;
L_02F92E:
    if (!(l[1])) goto L_02F964;
L_02F93E:
    ObjectSetState(l[0], 0);
    goto L_02F984;
L_02F964:
    ObjectSetState(l[0], 1);
