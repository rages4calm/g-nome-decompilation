/* G-NOME script resource #2344 (script ordinal 805)
 * script-image virtual address (relative): 0x00042546; size 0x122 (290 bytes)
 * file offset 0x0005BBFB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]))) goto L_042566;
L_042564:
    return; /* halt */
L_042566:
    l[5] = existsGoal(l[0], 2023, l[1]);
    if (!(l[5] > -1)) goto L_042626;
L_0425A8:
    setTaskField(l[0], l[5], 4, l[3]);
    setTaskField(l[0], l[5], 5, l[4]);
    activateGoal(l[0], l[5], l[2]);
    goto L_042668;
L_042626:
    setCurrentTask(l[0], 2023, l[2], l[1], l[3], l[4], 0, 0, 0);
