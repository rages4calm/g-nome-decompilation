/* G-NOME script resource #2348 (script ordinal 809)
 * script-image virtual address (relative): 0x00042966; size 0x132 (306 bytes)
 * file offset 0x0005C01B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]) || l[0] == l[1])) goto L_042996;
L_042994:
    return; /* halt */
L_042996:
    l[5] = existsGoal(l[0], 2018, l[1]);
    if (!(l[5] > -1)) goto L_042A56;
L_0429D8:
    setTaskField(l[0], l[5], 4, l[3]);
    setTaskField(l[0], l[5], 5, l[4]);
    activateGoal(l[0], l[5], l[2]);
    goto L_042A98;
L_042A56:
    insertTask(l[0], 2018, l[2], l[1], l[3], l[4], 0, 0, 0);
