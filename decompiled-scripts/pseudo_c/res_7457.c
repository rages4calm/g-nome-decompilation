/* G-NOME script resource #7457 (script ordinal 1585)
 * script-image virtual address (relative): 0x000A1174; size 0x2B0 (688 bytes)
 * file offset 0x000BA829; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0A1198:
    if (!(l[1] < 8)) goto L_0A1424;
L_0A11AE:
    l[2] = ARRAY_GET(7538, l[1], 0);
    l[3] = ARRAY_GET(7538, l[1], 1);
    l[4] = ARRAY_GET(7538, l[1], 2);
    l[5] = ARRAY_GET(7538, l[1], 3);
    l[6] = ARRAY_GET(7538, l[1], 4);
    l[7] = ARRAY_GET(7538, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A1410;
L_0A12D2:
    l[8] = g[2173] + l[1];
    if (!(l[1] + g[2173] < g[2178])) goto L_0A140E;
L_0A1306:
    g[2176] = l[8];
    g[2180] = DPInit(32835, g[2176], 8);
    if (!(g[2180] == 5)) goto L_0A135A;
L_0A1358:
    END_GAME_PROMPT();
L_0A135A:
    SetBackProcess(1);
    g[2181] = 1;
    g[2179] = g[2176];
    if (!(g[2430] == 0)) goto L_0A13F2;
L_0A13AE:
    script_8356();
    CALL_SCRIPT_INDIRECT(g[2056]);
    g[2056] = 0;
    goto L_0A1408;
L_0A13F2:
    script_7601();
L_0A1408:
    goto L_0A1410;
L_0A140E:
    nop();
L_0A1410:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A1198;
