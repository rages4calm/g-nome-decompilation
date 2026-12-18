/* G-NOME script resource #2347 (script ordinal 808)
 * script-image virtual address (relative): 0x0004287A; size 0xEC (236 bytes)
 * file offset 0x0005BF2F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_04288E;
L_04288C:
    return; /* halt */
L_04288E:
    l[3] = existsGoal(l[0], 2024, 0);
    if (!(l[3] > -1)) goto L_042924;
L_0428D0:
    setTaskField(l[0], l[3], 4, l[2]);
    activateGoal(l[0], l[3], l[1]);
    goto L_042966;
L_042924:
    insertTask(l[0], 2024, l[1], 0, l[2], 0, 0, 0, 0);
