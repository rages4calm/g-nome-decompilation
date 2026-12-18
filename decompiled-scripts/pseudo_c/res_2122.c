/* G-NOME script resource #2122 (script ordinal 617)
 * script-image virtual address (relative): 0x0002FEF8; size 0x14E (334 bytes)
 * file offset 0x000495AD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02FF0C;
L_02FF0A:
    return; /* halt */
L_02FF0C:
    l[2] = 0;
    if (!(GetProperty(l[0], 0) >= 100)) goto L_02FFCE;
L_02FF48:
    if (!(GetProperty(l[0], 77))) goto L_02FFCE;
L_02FF6C:
    if (!(GetProperty(l[0], 0) >= 100)) goto L_02FFCE;
L_02FF96:
    l[2] = l[0];
    l[0] = script_2241(l[0], g[982]);
L_02FFCE:
    if (!(l[0])) goto L_030046;
L_02FFDE:
    l[3] = getHighestPriority(l[0]) + 1;
    setCurrentTask(l[0], 2017, l[3], l[1], l[2], 0, 0, 0, 0);
