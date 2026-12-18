/* G-NOME script resource #2530 (script ordinal 863)
 * script-image virtual address (relative): 0x0004A708; size 0x340 (832 bytes)
 * file offset 0x00063DBD; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[6] = ARRAY_HEADER_FIELD(l[1], 0);
L_04A740:
    if (!(l[3] < l[6])) goto L_04A95E;
L_04A756:
    l[4] = ARRAY_GET(l[1], l[3], 1);
    if (!(l[4])) goto L_04A94A;
L_04A790:
    l[5] = GetProperty(l[4], 0);
    if (!(l[4] != g[973] && l[5] < 240)) goto L_04A906;
L_04A7DE:
    SetProperty(l[4], 47, 2278);
    SetProperty(l[4], 54, 0);
    if (!(l[5] < 200 && l[5] >= 100)) goto L_04A906;
L_04A84E:
    if (!(l[2] == 1)) goto L_04A8AC;
L_04A864:
    setNextTask(l[4], 2024, 1, 0, 3000, 0, 0, 0, 0);
    goto L_04A906;
L_04A8AC:
    if (!(l[2] == -1)) goto L_04A906;
L_04A8C4:
    setNextTask(l[4], 2031, 1, 0, 0, 0, 0, 0, 0);
L_04A906:
    if (!(l[5] < 240)) goto L_04A94A;
L_04A91C:
    script_1736(l[4], GetUpdateScript(l[4]));
L_04A94A:
    (*(uint32_t*)(&l[3]))++;
    goto L_04A740;
L_04A95E:
    SetProperty(g[973], 47, 2242);
    SetProperty(g[973], 54, GetProperty(g[973], 115));
    script_2171(1);
    script_2566();
    script_1795();
    script_2358(g[729], g[731]);
    SPRITE_SEND_MESSAGE(2542, 8);
    RES_CMD_DF(2542);
