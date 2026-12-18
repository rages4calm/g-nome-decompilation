/* G-NOME script resource #8317 (script ordinal 1769)
 * script-image virtual address (relative): 0x000C0E06; size 0x5AE (1454 bytes)
 * file offset 0x000DA4BB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_8316();
    SET_GAME_STATE(4);
    FADE_IN(percent=2);
    if (!(g[2056] != 0)) goto L_0C0E54;
L_0C0E3C:
    nop();
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0C0E54:
    script_6011();
    script_8308(-1);
    if (!(g[982])) goto L_0C0F5A;
L_0C0E96:
    l[0] = 0;
L_0C0EA8:
    if (!(l[0] < 4)) goto L_0C0F5A;
L_0C0EBE:
    l[6] = ARRAY_GET(8620, l[0], 1);
    script_8309(l[6]);
    l[6] = ARRAY_GET(8621, l[0], 1);
    script_8309(l[6]);
    (*(uint32_t*)(&l[0]))++;
    goto L_0C0EA8;
L_0C0F5A:
    RES_CMD_DF(8605);
    SETUP_SCENE(op=1, arg0=0, arg1=0);
    FADE_OUT(percent=2);
    Resume3D();
    CONFIG_SET(0, 0);
    g[2169] = 1;
    nop();
    nop();
    if (!(g[982])) goto L_0C117A;
L_0C0FD4:
    l[0] = 0;
L_0C0FE6:
    if (!(l[0] < 34)) goto L_0C108C;
L_0C0FFC:
    l[2] = ARRAY_GET(6984, l[0], 0);
    if (!(l[2] == g[2118])) goto L_0C1078;
L_0C103C:
    l[1] = ARRAY_GET(6984, l[0], 3);
    l[0] = 34;
L_0C1078:
    (*(uint32_t*)(&l[0]))++;
    goto L_0C0FE6;
L_0C108C:
    if (!(script_5941())) goto L_0C10B2;
L_0C10A6:
    return 1; /* VM result state+0x3e1f */
L_0C10B2:
    nop();
    nop();
    SetPauseScript(2262);
    g[1827] = 3;
    g[1845] = 0;
    script_2562(0);
    script_1();
    CALL_SCRIPT_INDIRECT(l[1]);
    MouseOnOff(1);
    EnableJoystick(g[2078], g[977]);
    goto L_0C13B4;
L_0C117A:
    l[0] = 0;
L_0C118C:
    if (!(l[0] < 34)) goto L_0C1244;
L_0C11A2:
    l[2] = ARRAY_GET(6984, l[0], 0);
    if (!(l[2] == g[2119])) goto L_0C1230;
L_0C11E2:
    l[1] = ARRAY_GET(6984, l[0], 3);
    l[3] = l[0];
    l[0] = 34;
L_0C1230:
    (*(uint32_t*)(&l[0]))++;
    goto L_0C118C;
L_0C1244:
    l[4] = ARRAY_GET(6984, l[3], 1);
    if (!(l[4] > 0)) goto L_0C1310;
L_0C1284:
    l[0] = 0;
    l[5] = ARRAY_HEADER_FIELD(l[4], 0);
L_0C12BC:
    if (!(l[0] < l[5])) goto L_0C1310;
L_0C12D2:
    ARRAY_SET(l[4], 0, l[0], 0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0C12BC;
L_0C1310:
    SetPauseScript(2262);
    g[1827] = 3;
    g[1845] = 0;
    script_1();
    CALL_SCRIPT_INDIRECT(l[1]);
    MouseOnOff(1);
    EnableJoystick(g[2078], g[977]);
