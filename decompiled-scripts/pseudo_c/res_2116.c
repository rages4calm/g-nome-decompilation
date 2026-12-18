/* G-NOME script resource #2116 (script ordinal 611)
 * script-image virtual address (relative): 0x0002F984; size 0x64 (100 bytes)
 * file offset 0x00049039; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02F998;
L_02F996:
    return; /* halt */
L_02F998:
    if (!(GetProperty(l[0], 0) != 570)) goto L_02F9C4;
L_02F9C2:
    return; /* halt */
L_02F9C4:
    SetProperty(l[0], 43, l[1]);
