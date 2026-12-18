/* G-NOME script resource #2276 (script ordinal 740)
 * script-image virtual address (relative): 0x0003B3A0; size 0x55A (1370 bytes)
 * file offset 0x00054A55; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 0);
    if (!(l[2] < 240)) goto L_03B600;
L_03B3DC:
    script_2288(l[0]);
    script_422(l[0]);
    script_413(l[0]);
    script_381(l[0], 1);
    removeAnimations(l[0]);
    script_2086(l[0]);
    script_453(l[0]);
    script_1654(l[0]);
    l[6] = GetProperty(l[0], 119);
    if (!(l[6])) goto L_03B4F0;
L_03B4E8:
    RES_CMD_DF(l[6]);
L_03B4F0:
    l[7] = GetProperty(l[0], 91);
    if (!(l[7])) goto L_03B564;
L_03B526:
    ListDestroy(l[7]);
    SetProperty(l[0], 91, 0);
L_03B564:
    SetProperty(l[0], 119, 0);
    if (!(l[2] <= 234)) goto L_03B600;
L_03B59E:
    l[6] = GetProperty(l[0], 93);
    if (!(l[6])) goto L_03B5DC;
L_03B5D4:
    RES_CMD_DF(l[6]);
L_03B5DC:
    SetProperty(l[0], 93, 0);
L_03B600:
    if (!(l[2] < 200 || l[1] || l[2] >= 550 && l[2] < 560)) goto L_03B8D6;
L_03B644:
    l[4] = GetProperty(l[0], 16);
    if (!(l[4])) goto L_03B6D2;
L_03B67A:
    script_433(l[0]);
    ListDestroy(l[4]);
    SetProperty(l[0], 16, 0);
L_03B6D2:
    l[3] = GetProperty(l[0], 79);
    if (!(l[3])) goto L_03B722;
L_03B708:
    DELETE_RESOURCE(l[3]);
L_03B722:
    l[3] = GetProperty(l[0], 80);
    if (!(l[3])) goto L_03B772;
L_03B758:
    DELETE_RESOURCE(l[3]);
L_03B772:
    l[3] = GetProperty(l[0], 81);
    if (!(l[3])) goto L_03B7C2;
L_03B7A8:
    DELETE_RESOURCE(l[3]);
L_03B7C2:
    SetProperty(l[0], 39, 0);
    l[5] = GetProperty(l[0], 11);
    if (!(l[5])) goto L_03B846;
L_03B81C:
    ARRAY_SET(g[1848], 0, l[5], 1);
L_03B846:
    l[8] = 0;
L_03B858:
    if (!(l[8] < g[1817])) goto L_03B8B6;
L_03B86E:
    if (!(*(uint32_t*)(&g[781] + (l[8])*4) == l[0])) goto L_03B8A2;
L_03B88A:
    *(uint32_t*)(&g[781] + l[8]*4) = 0;
L_03B8A2:
    (*(uint32_t*)(&l[8]))++;
    goto L_03B858;
L_03B8B6:
    DELETE_RESOURCE(l[0]);
    goto L_03B8FA;
L_03B8D6:
    SetProperty(l[0], 0, 270);
