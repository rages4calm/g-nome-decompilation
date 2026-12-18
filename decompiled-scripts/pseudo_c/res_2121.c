/* G-NOME script resource #2121 (script ordinal 616)
 * script-image virtual address (relative): 0x0002FD9E; size 0x15A (346 bytes)
 * file offset 0x00049453; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02FDBC;
L_02FDB0:
    return 0; /* VM result state+0x3e1f */
L_02FDBC:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_02FE5A;
L_02FDE6:
    if (!(GetProperty(l[0], 77))) goto L_02FE5A;
L_02FE0A:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_02FE5A;
L_02FE34:
    l[0] = script_2241(l[0], g[982]);
L_02FE5A:
    if (!(l[0])) goto L_02FEEC;
L_02FE6A:
    l[2] = getHighestPriority(l[0]) + 1;
    setCurrentTask(l[0], 2016, l[2], l[1], 0, 2 * GetProperty(l[0], 35), 0, 0, 0);
L_02FEEC:
    return l[0]; /* VM result state+0x3e1f */
