/* G-NOME script resource #2342 (script ordinal 803)
 * script-image virtual address (relative): 0x000423A6; size 0xC2 (194 bytes)
 * file offset 0x0005BA5B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_0423BA;
L_0423B8:
    return; /* halt */
L_0423BA:
    l[3] = existsGoal(l[0], 2016, l[1]);
    if (!(l[3] > -1)) goto L_042426;
L_0423FC:
    activateGoal(l[0], l[3], l[2]);
    goto L_042468;
L_042426:
    setCurrentTask(l[0], 2016, l[2], l[1], 0, 100, 0, 0, 0);
