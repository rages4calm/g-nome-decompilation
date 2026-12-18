/* G-NOME script resource #2372 (script ordinal 827)
 * script-image virtual address (relative): 0x00043B4A; size 0x10A (266 bytes)
 * file offset 0x0005D1FF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(7926, 8);
    DSStopWave(2388);
    DSStopWave(2389);
    CLEAR_CALLBACKS(id=11, mode=0);
    SETUP_SCENE(op=1, arg0=0, arg1=0);
    RES_CMD_DF(8078);
    RES_CMD_DF(8087);
    RES_CMD_DF(8081);
    if (!(!(g[2116]))) goto L_043C3E;
L_043BEE:
    DSPlayWave(2390, 10000, 0, 0, 2218, 2000, 1);
    SCHEDULE_CALLBACK(id=11, a1=2373, a2=2000, arg4=0);
    goto L_043C54;
L_043C3E:
    script_2373();
