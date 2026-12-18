/* G-NOME script resource #2371 (script ordinal 826)
 * script-image virtual address (relative): 0x00043A0C; size 0x13E (318 bytes)
 * file offset 0x0005D0C1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    DSStopWave(2388);
    if (!(!(g[2116]))) goto L_043A70;
L_043A38:
    DSPlayWave(2390, 10000, 0, 0, 2218, 2000, 1);
L_043A70:
    CLEAR_CALLBACKS(id=11, mode=0);
    if (!(g[1809] == 2)) goto L_043AA0;
L_043A8E:
    SCHEDULE_CALLBACK(id=11, a1=2374, a2=2330, arg4=0);
L_043AA0:
    g[1809] = 0;
    CONFIG_SET(0, 0);
    SET_GAME_STATE(3);
    if (!(g[1845] == 1)) goto L_043AFA;
L_043ADE:
    script_6000();
    goto L_043B42;
L_043AFA:
    if (!(g[1845] == 3)) goto L_043B2C;
L_043B10:
    script_6008();
    goto L_043B42;
L_043B2C:
    script_6007();
L_043B42:
    RES_CMD_DF(2397);
