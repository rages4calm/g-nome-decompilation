/* G-NOME script resource #6004 (script ordinal 1406)
 * script-image virtual address (relative): 0x0007E6FA; size 0x122 (290 bytes)
 * file offset 0x00097DAF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2056] != 0)) goto L_07E726;
L_07E710:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_07E726:
    g[2081] = 0;
    MouseOnOff(1);
    if (!(g[973] != 0)) goto L_07E794;
L_07E768:
    l[0] = GetProperty(g[973], 0);
    goto L_07E7A6;
L_07E794:
    l[0] = 0;
L_07E7A6:
    if (!(l[0] != 215)) goto L_07E814;
L_07E7BC:
    SET_GAME_STATE(4);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    CALL_B9D8(array=[0, 0, 0, 0], 0, 0, 0, 0);
L_07E814:
    RES_CMD_DF(8606);
