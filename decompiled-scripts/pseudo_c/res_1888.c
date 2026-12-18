/* G-NOME script resource #1888 (script ordinal 400)
 * script-image virtual address (relative): 0x00020FBE; size 0x24E (590 bytes)
 * file offset 0x0003A673; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    GET_SPRITE_BOUNDS(1916, dest=[l[2], l[3], l[4], l[5]]);
    CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
    GET_SPRITE_BOUNDS(1914, dest=[l[2], l[3], l[4], l[5]]);
    CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
    GET_SPRITE_BOUNDS(1920, dest=[l[2], l[3], l[4], l[5]]);
    CALL_B9D8(array=[l[2], l[3], l[4], l[5]], 0, 0, 0, 0);
L_0210A2:
    if (!(l[0] < 3)) goto L_021102;
L_0210B8:
    if (!(*(uint32_t*)(&g[1801] + (l[0])*4))) goto L_0210EE;
L_0210CE:
    l[1] = *(uint32_t*)(&g[1792] + (l[0])*4);
    RES_CMD_DF(l[1]);
L_0210EE:
    (*(uint32_t*)(&l[0]))++;
    goto L_0210A2;
L_021102:
    script_2560(g[973]);
    l[6] = GetProperty(g[973], 0);
    if (!(l[6] != 215 && !(g[2081]))) goto L_021182;
L_021164:
    MouseOnOff(1);
    SET_GAME_STATE(4);
L_021182:
    RES_CMD_DF(1922);
    g[979] = 0;
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    PAUSE_GAME_TIMERS(0);
    DSPauseAudio(0);
    Resume3D();
