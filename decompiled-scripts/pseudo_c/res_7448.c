/* G-NOME script resource #7448 (script ordinal 1576)
 * script-image virtual address (relative): 0x000A042C; size 0x148 (328 bytes)
 * file offset 0x000B9AE1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2179] < 0 || l[0])) goto L_0A055E;
L_0A044E:
    if (!(g[2181])) goto L_0A04D8;
L_0A045E:
    if (!(g[2230])) goto L_0A0496;
L_0A046E:
    DPClose();
    g[2230] = 0;
L_0A0496:
    DPDeInit();
    SetBackProcess(0);
    g[2181] = 0;
L_0A04D8:
    RES_CMD_75(7475);
    g[2178] = 0;
    g[2173] = 0;
    if (!(g[2056] > 0)) goto L_0A0530;
L_0A051A:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0A0530:
    g[2056] = 7450;
    script_7449();
    goto L_0A0574;
L_0A055E:
    script_7601();
