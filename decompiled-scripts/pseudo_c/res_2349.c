/* G-NOME script resource #2349 (script ordinal 810)
 * script-image virtual address (relative): 0x00042A98; size 0x132 (306 bytes)
 * file offset 0x0005C14D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]) || l[0] == l[1])) goto L_042AC8;
L_042AC6:
    return; /* halt */
L_042AC8:
    l[5] = existsGoal(l[0], 2029, l[1]);
    if (!(l[5] > -1)) goto L_042B88;
L_042B0A:
    setTaskField(l[0], l[5], 4, l[3]);
    setTaskField(l[0], l[5], 5, l[4]);
    activateGoal(l[0], l[5], l[2]);
    goto L_042BCA;
L_042B88:
    insertTask(l[0], 2029, l[2], l[1], l[3], l[4], 0, 0, 0);
