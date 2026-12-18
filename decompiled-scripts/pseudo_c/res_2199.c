/* G-NOME script resource #2199 (script ordinal 691)
 * script-image virtual address (relative): 0x000348AE; size 0x7D4 (2004 bytes)
 * file offset 0x0004DF63; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = GetProperty(l[0], 43);
    l[6] = GetProperty(l[0], 44);
    l[7] = l[5];
    if (!(l[0] == g[973] && l[5] == 1)) goto L_034964;
L_034934:
    script_2189();
    script_2558(11);
L_034964:
    if (!(l[0] == g[973])) goto L_0349EA;
L_03497A:
    if (!(g[1781])) goto L_0349CA;
L_03498A:
    (*(uint32_t*)(&g[1781]))--;
    if (!(!(g[1781]))) goto L_0349CA;
L_0349AA:
    SPRITE_SET_SYNC(0);
    FADE_OUT(percent=2);
L_0349CA:
    ObjectSetState(l[0], 1);
L_0349EA:
    if (!(l[5] > 1000)) goto L_034A88;
L_034A00:
    l[7] = 2000 - l[7];
    if (!(l[0] == g[973])) goto L_034A82;
L_034A2E:
    l[8] = GetCameraPitch();
    if (!(l[8] > -800)) goto L_034A82;
L_034A62:
    SetCameraPitch(l[8] - 600);
L_034A82:
    goto L_034AC8;
L_034A88:
    if (!(l[0] == g[973])) goto L_034AC8;
L_034A9E:
    SetCameraPitch(GetCameraPitch() + 600);
L_034AC8:
    if (!(l[0] == g[973] && l[5] == -10)) goto L_034B8C;
L_034AF0:
    SetProperty(l[0], 43, -5);
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    SetPosition(l[0], l[2], 120, l[4]);
    UpdatePosOrient(l[0], l[1]);
    return; /* halt */
L_034B8C:
    if (!(l[5] == -5)) goto L_034EE4;
L_034BA4:
    SetProperty(l[0], 43, 1);
    SetProperty(l[0], 44, 50);
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    SetPosition(l[0], l[2], 0, l[4]);
    UpdatePosOrient(l[0], l[1]);
    SetProperty(l[0], 19, 0);
    SetProperty(l[0], 143, 0);
    script_2062(l[0], GetProperty(g[973], 33));
    script_2064(l[0], 0);
    l[9] = GetProperty(l[0], 65);
    SetUpdateScript(l[0], l[9]);
    if (!(l[0] == g[973])) goto L_034EB2;
L_034D56:
    g[972] = 1;
    script_1965();
    script_326(l[0], 10, 0, 2197);
    script_2558(0);
    SetVelocityForward(g[973], GetProperty(g[973], 33));
    script_1728(l[0], l[1]);
    AttachCamera(g[973], GetProperty(g[973], 10), 0, 0, 0);
    UpdateLOD(g[973]);
    AttachCamera(g[973], GetProperty(g[973], 10), 0, 0, 0);
L_034EB2:
    if (!(g[983])) goto L_034EE2;
L_034EC2:
    CALL_SCRIPT_INDIRECT(g[983], 0, l[0]);
L_034EE2:
    return; /* halt */
L_034EE4:
    if (!(l[6])) goto L_034F0C;
L_034EF4:
    l[5] = l[5] + l[1];
L_034F0C:
    if (!(l[5] > 2000)) goto L_034F7E;
L_034F22:
    if (!(l[0] == g[973])) goto L_034F64;
L_034F38:
    l[5] = -10;
    l[6] = 0;
    goto L_034F78;
L_034F64:
    l[5] = -5;
L_034F78:
    goto L_034FFE;
L_034F7E:
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    SetPosition(l[0], l[2] + 6, l[7], l[4] + 6);
    UpdatePosOrient(l[0], l[1]);
L_034FFE:
    SetProperty(l[0], 43, l[5]);
    SetProperty(l[0], 44, l[6]);
    if (!(l[0] == g[973] && g[982])) goto L_035082;
L_035068:
    script_5964(l[1]);
