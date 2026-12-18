/* G-NOME script resource #1682 (script ordinal 297)
 * script-image virtual address (relative): 0x00019F7A; size 0xEA6 (3750 bytes)
 * file offset 0x0003362F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = GetProperty(l[0], 66);
    l[4] = ARRAY_GET(l[5], l[2], 1);
    l[6] = ARRAY_GET(l[5], l[2], 3);
    l[7] = l[0];
    l[8] = ARRAY_GET(1281, l[4], 11);
    l[9] = ARRAY_GET(1281, l[4], 9);
    l[10] = ARRAY_GET(1281, l[4], 1);
    l[11] = 0;
    l[12] = 0;
    if (!(!(ARRAY_GET(l[5], l[2], 2)) && !(l[3]))) goto L_01A13C;
L_01A0DE:
    if (!(l[0] == g[973] && l[6] == 0)) goto L_01A130;
L_01A106:
    script_334(74, 0, 0, 0);
L_01A130:
    return 0; /* VM result state+0x3e1f */
L_01A13C:
    if (!(l[6] <= 0)) goto L_01A1C8;
L_01A152:
    if (!(l[0] == g[973])) goto L_01A192;
L_01A168:
    script_334(74, 0, 0, 0);
L_01A192:
    ARRAY_SET(l[5], 0, l[2], 3);
    return 0; /* VM result state+0x3e1f */
L_01A1C8:
    l[13] = ARRAY_GET(1281, l[4], 6);
    l[14] = ARRAY_GET(1281, l[4], 16);
    l[15] = ARRAY_GET(1281, l[4], 5);
    l[12] = ARRAY_GET(1281, l[4], 5) / 10;
    if (!(l[12])) goto L_01A2BC;
L_01A286:
    l[12] = ARRAY_GET(1281, l[4], 13) / l[12] * 100;
L_01A2BC:
    if (!(l[10] == 1)) goto L_01A3D2;
L_01A2D2:
    l[16] = ARRAY_GET(1281, l[4], 7);
    l[17] = l[16] - ARRAY_GET(l[5], l[2], 5);
    l[16] = l[17] * 100 / l[16];
    if (!(l[16] > 30)) goto L_01A3C0;
L_01A360:
    l[13] = l[13] * l[16] / 100;
    l[14] = l[14] * l[16] / 100;
    l[12] = l[12] * l[16] / 100;
    goto L_01A3D2;
L_01A3C0:
    l[13] = 0;
L_01A3D2:
    if (!(l[13] == 0)) goto L_01A3F4;
L_01A3E8:
    return 0; /* VM result state+0x3e1f */
L_01A3F4:
    if (!(l[10] != 1 || l[1] == 25 || l[1] == 32)) goto L_01A49E;
L_01A42C:
    if (!(!(ARRAY_GET(l[5], l[2], 5)))) goto L_01A492;
L_01A456:
    (*(uint32_t*)(&l[6]))--;
    if (!(l[6] < 0)) goto L_01A48C;
L_01A47A:
    l[6] = 0;
L_01A48C:
    goto L_01A49E;
L_01A492:
    return 0; /* VM result state+0x3e1f */
L_01A49E:
    GetObjectPosition(l[7], &l[18], &l[19], &l[20]);
    l[11] = CALL_SCRIPT_INDIRECT(l[9], l[18], l[19], l[20]);
    if (!(!(l[11]))) goto L_01A510;
L_01A504:
    return 0; /* VM result state+0x3e1f */
L_01A510:
    script_1685(l[11]);
    if (!(!(g[2116]) && l[8] && !(l[3]))) goto L_01A650;
L_01A552:
    if (!(l[0] == g[973])) goto L_01A5F8;
L_01A568:
    if (!(l[8] == 37)) goto L_01A596;
L_01A57E:
    l[8] = 36;
    goto L_01A5BE;
L_01A596:
    if (!(l[8] == 38)) goto L_01A5BE;
L_01A5AC:
    l[8] = 36;
L_01A5BE:
    ObjectPlayWave(l[0], l[8], 0, 0, 100, 0);
    goto L_01A62C;
L_01A5F8:
    ObjectPlayWave(l[0], l[8], 0, 0, 10, 0);
L_01A62C:
    SetProperty(l[11], 59, l[8]);
L_01A650:
    l[21] = ARRAY_GET(1281, l[4], 7);
    ARRAY_SET(l[5], l[21], l[2], 5);
    SetProperty(l[11], 42, l[7]);
    l[22] = GetProperty(l[0], 89);
    l[23] = GetProperty(l[7], 92);
    l[24] = ARRAY_GET(l[5], l[2], 4);
    if (!(l[22])) goto L_01A89C;
L_01A74E:
    l[25] = ARRAY_GET(l[22], l[23], l[24], 0);
    if (!(l[25] != 1000 && l[25] <= GetNumClumps(GetProperty(l[7], 39)))) goto L_01A894;
L_01A7C6:
    l[26] = ARRAY_GET(l[22], l[23], l[24], 2);
    l[27] = ARRAY_GET(l[22], l[23], l[24], 3);
    l[28] = ARRAY_GET(l[22], l[23], l[24], 4);
    OrientModels(l[7], l[11], l[25], l[26], l[27], l[28], 0);
    goto L_01A896;
L_01A894:
    nop();
L_01A896:
    goto L_01A89E;
L_01A89C:
    nop();
L_01A89E:
    UpdatePosOrient(l[11], 0);
    SetGravity(l[11], ARRAY_GET(1281, l[4], 10));
    SetProperty(l[11], 35, l[15]);
    script_2062(l[11], l[15]);
    SetVelocityForward(l[11], l[15]);
    SetMaxAngularVelocity(l[11], 4500, 1100, 4500);
    SetMaxAngularAccel(l[11], 2900, 700, 2900);
    SetProperty(l[11], 46, l[13]);
    SetProperty(l[11], 50, ARRAY_GET(1281, l[4], 15));
    SetProperty(l[11], 51, ARRAY_GET(1281, l[4], 17));
    SetProperty(l[11], 52, l[14]);
    SetProperty(l[11], 53, ARRAY_GET(1281, l[4], 18));
    SetProperty(l[11], 54, ARRAY_GET(1281, l[4], 19));
    SetProperty(l[11], 58, l[4]);
    SetProperty(l[11], 44, l[12]);
    ARRAY_SET(l[5], l[6], l[2], 3);
    if (!(l[7] == g[973])) goto L_01AB8E;
L_01AB6E:
    script_1639(l[7], l[1]);
L_01AB8E:
    if (!(l[1] == 7)) goto L_01AE14;
L_01ABA4:
    if (!(g[982])) goto L_01ABD4;
L_01ABB4:
    script_5962(l[11], l[7]);
L_01ABD4:
    if (!(g[1276] && l[7] == g[973])) goto L_01AE14;
L_01ABF6:
    if (!(!(script_2185()))) goto L_01AC2A;
L_01AC10:
    script_2171(0);
L_01AC2A:
    script_2170(l[11]);
    if (!(!(g[1781]))) goto L_01AC88;
L_01AC56:
    FADE_IN(percent=2);
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
L_01AC88:
    FullRedraw();
    g[1805] = 2;
    script_1225();
    script_1227(g[973]);
    script_339(0);
    ObjectSetState(l[11], 1);
    SPRITE_SEND_MESSAGE(1279, 18, 0);
    ViewportCrop(180, 101, 180, 102);
    g[1804] = 1717;
    if (!(!(g[2116]))) goto L_01ADC4;
L_01AD8C:
    DSPlayWave(39, 10000, 0, 1, 0, 100, 1);
L_01ADC4:
    SetProperty(l[11], 59, 39);
    g[1780] = l[11];
    script_2558(10);
L_01AE14:
    return l[11]; /* VM result state+0x3e1f */
