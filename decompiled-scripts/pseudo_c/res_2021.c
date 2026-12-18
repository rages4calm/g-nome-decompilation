/* G-NOME script resource #2021 (script ordinal 516)
 * script-image virtual address (relative): 0x000282A0; size 0x554 (1364 bytes)
 * file offset 0x00041955; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[1], 0);
    l[6] = getCurrentAnimationType(l[0]);
    l[7] = GetProperty(l[0], 60);
    if (!(GetProperty(l[1], 118))) goto L_028376;
L_028330:
    completeTask(l[0], l[7]);
    SetProperty(l[0], 124, 0);
    return; /* halt */
L_028376:
    if (!(!(GetProperty(l[1], 77)))) goto L_028444;
L_02839A:
    completeTask(l[0], l[7]);
    setNextTask(l[0], 2016, getTaskField(l[0], l[7], 8), l[1], GetProperty(l[0], 35), 0, 0, 0, 0);
    script_421(l[0]);
    return; /* halt */
L_028444:
    script_1677(l[0], l[1], 0, 1);
    l[5] = GetProperty(l[0], 108);
    l[2] = GetProperty(l[0], 109);
    l[3] = GetProperty(l[0], 107);
    if (!(l[6] == 5 || l[6] == 7)) goto L_02853A;
L_028508:
    if (!(l[3] < 9000)) goto L_02853A;
L_02851E:
    script_1747(l[0]);
    return; /* halt */
L_02853A:
    l[8] = GetProperty(l[0], 42);
    if (!(l[3] > 9700)) goto L_028728;
L_028576:
    if (!(l[5] < 400)) goto L_0286E4;
L_02858C:
    if (!(l[5] < 250 && l[8] <= 0 && l[6] != 7)) goto L_028608;
L_0285C4:
    script_1751(l[0]);
    SetProperty(l[0], 42, 100);
    goto L_0286DE;
L_028608:
    if (!(l[5] < 320 && l[8] <= 0 && l[6] != 5)) goto L_028684;
L_028640:
    script_1749(l[0]);
    SetProperty(l[0], 42, 400);
    goto L_0286DE;
L_028684:
    if (!(l[8] <= 0)) goto L_0286DE;
L_02869A:
    script_1747(l[0]);
    script_2010(l[0], l[1], l[5], 400);
L_0286DE:
    goto L_028722;
L_0286E4:
    script_1747(l[0]);
    script_2008(l[0], l[1], 400);
L_028722:
    goto L_0287D4;
L_028728:
    if (!(l[6] == 5 || l[6] == 7)) goto L_02876A;
L_028750:
    script_1747(l[0]);
L_02876A:
    if (!(l[5] < 400)) goto L_0287B0;
L_028780:
    script_2010(l[0], l[1], l[5], 400);
    goto L_0287D4;
L_0287B0:
    script_2008(l[0], l[1], 400);
L_0287D4:
    script_2050(l[0], 42);
