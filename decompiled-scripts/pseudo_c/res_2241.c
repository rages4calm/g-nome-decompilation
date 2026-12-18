/* G-NOME script resource #2241 (script ordinal 716)
 * script-image virtual address (relative): 0x00038DD6; size 0x8D4 (2260 bytes)
 * file offset 0x0005248B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2225(l[0], 0, 0);
    if (!(!(GetProperty(l[0], 77)))) goto L_038E2A;
L_038E1E:
    return 0; /* VM result state+0x3e1f */
L_038E2A:
    l[6] = GetProperty(l[0], 78);
    l[7] = GetProperty(l[0], 77);
    if (!(l[1] && l[6])) goto L_038F04;
L_038E92:
    if (!(ListElemPosition(g[1987], l[0]) != -1)) goto L_038F04;
L_038EBC:
    if (!(NetDPSendEject(l[6], l[0], 11))) goto L_038F04;
L_038EE4:
    script_5959(l[0], 0);
L_038F04:
    if (!(!(l[6]) && !(g[982]))) goto L_038F42;
L_038F22:
    l[6] = script_2089(l[0]);
L_038F42:
    if (!(g[1809] && l[0] == g[973])) goto L_038F7A;
L_038F64:
    script_1954();
L_038F7A:
    SetProperty(l[0], 77, 0);
    SetProperty(l[0], 78, 0);
    SetProperty(l[0], 37, 0);
    SetTargetAxisAngle(l[0], 0, 2);
    SetProperty(l[0], 23, 0);
    SetProperty(l[0], 111, 0);
    SetProperty(l[0], 32, 0);
    SetTargetTwistAngle(l[0], 0, 24);
    script_2136(l[0], 0);
    script_386(l[0]);
    clearTaskList(l[0]);
    if (!(!(l[6]))) goto L_03910E;
L_039100:
    nop();
    return 0; /* VM result state+0x3e1f */
L_03910E:
    script_2062(l[6], 1);
    script_2064(l[6], 0);
    script_386(l[6]);
    SetProperty(l[6], 37, 0);
    SetProperty(l[6], 23, 0);
    SetProperty(l[6], 111, 0);
    script_2133(l[6], 1);
    if (!(g[982])) goto L_03922E;
L_039204:
    script_2347(l[6], 1, 5000);
    goto L_039252;
L_03922E:
    script_2347(l[6], 1, 3500);
L_039252:
    setCurrentTask(l[6], 2024, 1, 0, 3500, 0, 0, 0, 0);
    SetProperty(l[6], 127, l[0]);
    ObjectSetState(l[0], 0);
    script_355(l[0], l[6]);
    script_423(l[0], l[6]);
    if (!(l[0] == g[973])) goto L_03937C;
L_03932E:
    SET_GAME_STATE(4);
    script_2088(l[6], 1);
    SetProperty(g[973], 18, 5000);
    goto L_0393DC;
L_03937C:
    if (!(l[7] == -1)) goto L_0393DC;
L_039394:
    SetProperty(l[6], 18, 500);
    SetProperty(l[6], 124, 0);
L_0393DC:
    SetProperty(l[0], 18, 5000);
    if (!(GetProperty(l[0], 0) < 200)) goto L_039510;
L_03942A:
    if (!(l[6] == g[973])) goto L_0394A4;
L_039440:
    script_2147(l[6]);
    ObjectSetScene(l[6], 0);
    script_326(l[0], 4, 0, 0);
L_0394A4:
    OrientModels(l[0], l[6], GetProperty(l[0], 10), 0, 0, 0, 1);
    script_2196(l[6]);
    goto L_0395CC;
L_039510:
    if (!(l[6] == g[973])) goto L_039560;
L_039526:
    script_2147(l[6]);
    ObjectSetScene(l[6], 0);
L_039560:
    OrientModels(l[0], l[6], 0, 0, 0, GetRadius(l[0]) + 10, 1);
    CALL_SCRIPT_INDIRECT(g[983], l[0], l[6]);
L_0395CC:
    SetProperty(l[6], 77, l[7]);
    SetProperty(l[0], 118, GetProperty(l[0], 118) + 5000);
    script_2064(l[0], 0);
    if (!(l[0] == g[1811])) goto L_03967E;
L_039664:
    script_878(g[973]);
L_03967E:
    UpdatePos(l[6], 1);
    return l[6]; /* VM result state+0x3e1f */
