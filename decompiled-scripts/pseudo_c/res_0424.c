/* G-NOME script resource #424 (script ordinal 133)
 * script-image virtual address (relative): 0x00008292; size 0x348 (840 bytes)
 * file offset 0x00021947; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_2321(l[0]);
    l[4] = script_2321(l[1]);
    l[5] = GetProperty(l[0], 60);
    if (!(l[5] > -1)) goto L_008346;
L_008310:
    l[6] = getTaskField(l[0], l[5], 8) + 1;
    goto L_00835A;
L_008346:
    l[6] = -2;
L_00835A:
    l[7] = ARRAY_GET(2316, l[3], l[4]);
    if (!(!(l[2]))) goto L_0083CC;
L_008396:
    l[2] = 50;
    SetProperty(l[0], 52, 50);
L_0083CC:
    if (!(script_2082(l[0], l[1]))) goto L_008502;
L_0083F0:
    if (!(!(l[2]) || ARRAY_GET(2316, l[3], l[4]) >= l[2])) goto L_0084FC;
L_00842A:
    l[8] = existsGoal(l[0], 2019, l[1]);
    if (!(l[8] > -1)) goto L_0084B4;
L_00846C:
    if (!(l[8] == l[5])) goto L_00848A;
L_008482:
    return; /* halt */
    goto L_0084AE;
L_00848A:
    activateGoal(l[0], l[8], l[6]);
L_0084AE:
    goto L_0084FC;
L_0084B4:
    l[6] = insertTask(l[0], 2019, l[6], l[1], 0, 0, 0, 0, l[5]);
L_0084FC:
    goto L_0085DA;
L_008502:
    l[8] = existsGoal(l[0], 2027, l[1]);
    if (!(l[8] > -1)) goto L_00858C;
L_008544:
    if (!(l[8] == l[5])) goto L_008562;
L_00855A:
    return; /* halt */
    goto L_008586;
L_008562:
    activateGoal(l[0], l[8], l[6]);
L_008586:
    goto L_0085DA;
L_00858C:
    l[6] = insertTask(l[0], 2027, l[6], l[1], g[1868] + 10, 0, 0, 0, l[5]);
