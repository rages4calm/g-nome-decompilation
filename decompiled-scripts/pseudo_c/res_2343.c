/* G-NOME script resource #2343 (script ordinal 804)
 * script-image virtual address (relative): 0x00042468; size 0xDE (222 bytes)
 * file offset 0x0005BB1D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(l[1]) || l[0] == l[1])) goto L_042498;
L_042496:
    return; /* halt */
L_042498:
    l[3] = existsGoal(l[0], 2019, l[1]);
    if (!(l[3] > -1)) goto L_042504;
L_0424DA:
    activateGoal(l[0], l[3], l[2]);
    goto L_042546;
L_042504:
    setCurrentTask(l[0], 2019, l[2], l[1], 0, 0, 0, 0, 0);
