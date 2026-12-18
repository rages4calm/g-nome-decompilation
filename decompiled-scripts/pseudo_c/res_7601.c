/* G-NOME script resource #7601 (script ordinal 1614)
 * script-image virtual address (relative): 0x000A634C; size 0x1DE (478 bytes)
 * file offset 0x000BFA01; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2230])) goto L_0A63BC;
L_0A635C:
    if (!(g[2231])) goto L_0A6394;
L_0A636C:
    DPDestroyPlayer();
    g[2231] = 0;
L_0A6394:
    DPClose();
    g[2230] = 0;
L_0A63BC:
    nop();
    if (!(g[2181] == 0)) goto L_0A6414;
L_0A63D4:
    nop();
    g[2180] = DPInit(32835, g[2176], 8);
    nop();
    g[2181] = 1;
L_0A6414:
    if (!(g[2180] == 5)) goto L_0A642C;
L_0A642A:
    END_GAME_PROMPT();
L_0A642C:
    SetBackProcess(1);
    RES_CMD_75(7647);
    g[2196] = 30;
    if (!(g[2056] > 0)) goto L_0A648C;
L_0A6476:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0A648C:
    g[2056] = 7603;
    g[2228] = 1;
    g[2229] = 0;
    script_7602();
    if (!((g[2180] == 2 || g[2180] == 1) && g[2430] == 1)) goto L_0A6518;
L_0A6510:
    nop();
    goto L_0A652A;
L_0A6518:
    SCHEDULE_CALLBACK(id=12, a1=7607, a2=3000, arg4=0);
