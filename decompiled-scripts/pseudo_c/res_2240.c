/* G-NOME script resource #2240 (script ordinal 715)
 * script-image virtual address (relative): 0x0003820E; size 0xBC8 (3016 bytes)
 * file offset 0x000518C3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = 0;
    if (!(!(l[1]) || !(l[0]))) goto L_03825C;
L_038250:
    return 0; /* VM result state+0x3e1f */
L_03825C:
    l[5] = GetProperty(l[1], 0);
    l[6] = GetProperty(l[1], 77);
    if (!(l[5] < 100 || l[6] == -1000 || l[5] >= 231)) goto L_0382EE;
L_0382E2:
    return 0; /* VM result state+0x3e1f */
L_0382EE:
    l[3] = existsGoal(l[0], 2017, l[1]);
    if (!(l[3] > -1)) goto L_0383D4;
L_038330:
    if (!(l[1] == getTaskField(l[0], l[3], 3))) goto L_0383C8;
L_03835E:
    l[4] = getTaskField(l[0], l[3], 5);
    if (!(l[4] == 0)) goto L_0383C8;
L_03839E:
    setTaskField(l[0], l[3], 5, 1);
L_0383C8:
    return 1; /* VM result state+0x3e1f */
L_0383D4:
    l[7] = DotProduct(l[0], 0, l[1], 0);
    if (!(!(l[2]) && l[7] < 9000)) goto L_038432;
L_038426:
    return 0; /* VM result state+0x3e1f */
L_038432:
    if (!(l[5] >= 200 && GetProperty(l[1], 97) > 0)) goto L_0384B8;
L_03846C:
    if (!(l[0] == g[973])) goto L_0384AC;
L_038482:
    script_334(133, 0, 1, 1);
L_0384AC:
    return 0; /* VM result state+0x3e1f */
L_0384B8:
    l[8] = GetProperty(l[1], 54);
    if (!(l[6])) goto L_0386DA;
L_0384EE:
    if (!(GetProperty(l[1], 127))) goto L_03868E;
L_038512:
    if (!(GetProperty(l[1], 78))) goto L_03856E;
L_038536:
    l[8] = GetProperty(GetProperty(l[1], 78), 54);
L_03856E:
    if (!(l[8] == GetProperty(l[0], 54))) goto L_038688;
L_038598:
    if (!(g[982] && !(l[2]))) goto L_038618;
L_0385B4:
    if (!(ListElemPosition(g[1987], l[0]) == -1)) goto L_0385EA;
L_0385DE:
    return 0; /* VM result state+0x3e1f */
L_0385EA:
    NetDPSendHitched(l[0], l[1], l[6], 11, 129);
L_038618:
    if (!(g[982] && l[6] == GetProperty(l[0], 77))) goto L_038658;
L_03864C:
    return 1; /* VM result state+0x3e1f */
L_038658:
    script_2223(l[0], l[1], l[2]);
    return 1; /* VM result state+0x3e1f */
L_038688:
    goto L_0386DA;
L_03868E:
    if (!(l[0] == g[973])) goto L_0386CE;
L_0386A4:
    script_334(134, 0, 1, 1);
L_0386CE:
    return 0; /* VM result state+0x3e1f */
L_0386DA:
    if (!(!(l[2]) && (l[6] || GetProperty(l[1], 118)))) goto L_038720;
L_038714:
    return 0; /* VM result state+0x3e1f */
L_038720:
    if (!(g[982] && !(l[2]))) goto L_038838;
L_03873C:
    if (!(ListElemPosition(g[1987], l[0]) == -1)) goto L_038772;
L_038766:
    return 0; /* VM result state+0x3e1f */
L_038772:
    if (!(ListElemPosition(g[1987], l[1]) == -1)) goto L_03880E;
L_03879C:
    NetDPSendSteal(l[0], l[1], 11, 129);
    if (!(!(g[1989]))) goto L_0387FC;
L_0387D8:
    g[1989] = 5000;
    g[1990] = l[1];
L_0387FC:
    return 0; /* VM result state+0x3e1f */
    goto L_038838;
L_03880E:
    NetDPSendStole(l[0], l[1], 11, 129);
L_038838:
    if (!(g[1809] && l[0] == g[973])) goto L_038870;
L_03885A:
    script_1954();
L_038870:
    script_423(l[0], l[1]);
    script_355(l[0], l[1]);
    l[6] = GetProperty(l[0], 77);
    SetProperty(l[1], 77, l[6]);
    SetProperty(l[1], 78, l[0]);
    SetPosition(l[0], 0, 1000, 0);
    script_2136(l[0], 0);
    script_2136(l[1], 0);
    SetProperty(l[0], 70, 0);
    script_2133(l[0], 0);
    if (!(l[0] == g[1811])) goto L_0389F8;
L_0389E2:
    script_2004();
L_0389F8:
    l[9] = existsGoal(l[0], 2016, l[1]);
    if (!(l[9] > -1)) goto L_038A5A;
L_038A3A:
    clearTask(l[0], l[9]);
L_038A5A:
    if (!(l[0] == g[973])) goto L_038BB6;
L_038A70:
    script_2088(l[1], 1);
    if (!(l[5] == 215)) goto L_038AC0;
L_038AA6:
    script_1775(l[1]);
L_038AC0:
    if (!(!(GetProperty(l[1], 113)))) goto L_038BB0;
L_038AE4:
    SetProperty(l[1], 113, GetProperty(l[0], 113));
    if (!(g[1811] == l[1])) goto L_038B4C;
L_038B32:
    script_878(g[973]);
L_038B4C:
    if (!(g[982] && (g[982] && ListElemPosition(g[1987], l[1]) != -1))) goto L_038BB0;
L_038B8C:
    NetDPSendIFF(l[1], 113, 11);
L_038BB0:
    goto L_038D7A;
L_038BB6:
    clearTaskList(l[1]);
    if (!(l[6] == -1)) goto L_038D7A;
L_038BE8:
    SetProperty(l[1], 113, GetProperty(l[0], 113));
    if (!(g[1811] == l[1])) goto L_038C50;
L_038C36:
    script_878(g[973]);
L_038C50:
    if (!(g[982] && (g[982] && ListElemPosition(g[1987], l[0]) != -1))) goto L_038CB4;
L_038C90:
    NetDPSendIFF(l[0], 113, 11);
L_038CB4:
    l[10] = getHighestPriority(l[1]) + 1;
    if (!(g[982])) goto L_038D14;
L_038CEA:
    script_2347(l[1], l[10], 5000);
    goto L_038D56;
L_038D14:
    insertTask(l[1], 2024, l[10], 0, 3500, 0, 0, 0, 0);
L_038D56:
    SetProperty(l[1], 124, 0);
L_038D7A:
    if (!(l[1] == g[1811])) goto L_038DAA;
L_038D90:
    script_878(g[973]);
L_038DAA:
    CALL_SCRIPT_INDIRECT(g[984], l[1], l[0]);
    return 1; /* VM result state+0x3e1f */
