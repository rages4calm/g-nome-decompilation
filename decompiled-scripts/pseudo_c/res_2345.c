/* G-NOME script resource #2345 (script ordinal 806)
 * script-image virtual address (relative): 0x00042668; size 0x150 (336 bytes)
 * file offset 0x0005BD1D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]) || l[0] == l[1])) goto L_0426A4;
L_042696:
    return -1; /* VM result state+0x3e1f */
L_0426A4:
    l[5] = existsGoal(l[0], 2016, l[1]);
    if (!(l[5] > -1)) goto L_042764;
L_0426E6:
    setTaskField(l[0], l[5], 4, l[3]);
    setTaskField(l[0], l[5], 5, l[4]);
    activateGoal(l[0], l[5], l[2]);
    goto L_0427AC;
L_042764:
    l[5] = setCurrentTask(l[0], 2016, l[2], l[1], l[3], l[4], 0, 0, 0);
L_0427AC:
    return l[5]; /* VM result state+0x3e1f */
