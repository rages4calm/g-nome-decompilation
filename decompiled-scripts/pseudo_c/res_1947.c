/* G-NOME script resource #1947 (script ordinal 444)
 * script-image virtual address (relative): 0x00022528; size 0x320 (800 bytes)
 * file offset 0x0003BBDD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[973])) goto L_022848;
L_022538:
    if (!(GetProperty(g[973], 0) < 100)) goto L_022564;
L_022562:
    return; /* halt */
L_022564:
    l[0] = GetProperty(g[973], 69);
    l[1] = 0;
    SetProperty(g[973], 18, 5000);
    SetProperty(g[973], 19, 0);
    SetTargetTwistAngle(g[973], 0, 24);
    if (!(l[0])) goto L_0226F4;
L_022618:
    script_334(121, 1, 1, 1);
    l[1] = GetProperty(g[973], 69);
    l[1] = existsGoal(g[973], 2016, l[1]);
    if (!(l[1] > -1)) goto L_0226CA;
L_0226AA:
    completeTask(g[973], l[1]);
L_0226CA:
    SetProperty(g[973], 69, 0);
    goto L_022848;
L_0226F4:
    SetProperty(g[973], 69, 0);
    l[1] = *(uint32_t*)(&g[1233] + (g[1238])*4);
    if (!(!(l[1]))) goto L_022754;
L_022742:
    l[1] = g[1811];
L_022754:
    if (!(l[1])) goto L_022848;
L_022764:
    l[2] = getHighestPriority(g[973]) + 1;
    l[3] = script_2345(g[973], l[1], l[2], 100, 100);
    if (!(l[3] > -1)) goto L_022848;
L_0227D6:
    script_334(120, 1, 1, 1);
    SetProperty(g[973], 69, l[1]);
    SetProperty(g[973], 19, 0);
