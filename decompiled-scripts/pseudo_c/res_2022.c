/* G-NOME script resource #2022 (script ordinal 517)
 * script-image virtual address (relative): 0x000287F4; size 0x2AE (686 bytes)
 * file offset 0x00041EA9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = 0;
    if (!(!(l[2]) || GetProperty(l[2], 0) == 270 || !(GetProperty(l[2], 77)))) goto L_0288E6;
L_0288AA:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_0288E6:
    if (!(GetProperty(l[2], 118))) goto L_02890C;
L_02890A:
    return; /* halt */
L_02890C:
    SetProperty(l[0], 18, 100);
    SetProperty(l[0], 52, getTaskField(l[0], l[1], 6));
    script_2006(l[0], l[2], 1, 1, 0);
    script_1677(l[0], l[2], 0, 1);
    if (!(g[1868] % 10 == 0)) goto L_0289E2;
L_0289E0:
    nop();
L_0289E2:
    if (!(getTaskField(l[0], l[1], 4) && getTaskField(l[0], l[1], 5))) goto L_028AA2;
L_028A2E:
    if (!(ObjectDistance(l[2], getTaskField(l[0], l[1], 4)) > getTaskField(l[0], l[1], 5))) goto L_028AA2;
L_028A88:
    script_421(l[0]);
