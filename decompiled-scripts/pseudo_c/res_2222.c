/* G-NOME script resource #2222 (script ordinal 697)
 * script-image virtual address (relative): 0x000359A2; size 0x1F6 (502 bytes)
 * file offset 0x0004F057; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 115);
    l[2] = ARRAY_GET(2216, l[1], 0);
    if (!(l[2])) goto L_035B98;
L_035A02:
    SPRITE_SEND_MESSAGE(l[2], 8);
    RES_CMD_DF(l[2]);
    l[2] = ARRAY_GET(2216, l[1], 1);
    SPRITE_SEND_MESSAGE(l[2], 8);
    RES_CMD_DF(l[2]);
    script_979();
    l[3] = ARRAY_GET(2216, l[1], 8);
    DSStopWave(l[3]);
    ObjectSetState(l[0], 0);
    SetProperty(g[973], 126, 0);
    script_2171(1);
    script_2064(g[973], 0);
    script_2062(g[973], 0);
    SetProperty(g[973], 18, 5000);
