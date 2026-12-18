/* G-NOME script resource #7274 (script ordinal 1538)
 * script-image virtual address (relative): 0x0009C7C6; size 0x2FC (764 bytes)
 * file offset 0x000B5E7B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[2143] < g[2144])) goto L_09C98E;
L_09C7DE:
    l[1] = ARRAY_GET(g[2142], g[2143], 4);
    l[2] = ARRAY_GET(g[2142], g[2143], 1);
    if (!(l[1] >= 0)) goto L_09C862;
L_09C848:
    script_7278(l[1]);
L_09C862:
    if (!(g[2153] == 0)) goto L_09C968;
L_09C878:
    script_7276();
    (*(uint32_t*)(&g[2143]))++;
    if (!(l[2] != 0 && !(g[2116]))) goto L_09C8FC;
L_09C8BE:
    DSPlayWave(l[2], 10000, 0, 0, 7274, 2000, 1);
    goto L_09C90E;
L_09C8FC:
    SCHEDULE_CALLBACK(id=12, a1=7273, a2=1000, arg4=0);
L_09C90E:
    if (!(g[2149] != 0)) goto L_09C950;
L_09C924:
    DSUnloadWave(g[2149]);
    g[2149] = 0;
L_09C950:
    g[2149] = l[2];
    goto L_09C988;
L_09C968:
    (*(uint32_t*)(&g[2143]))++;
    SCHEDULE_CALLBACK(id=12, a1=7273, a2=100, arg4=0);
L_09C988:
    goto L_09CAC2;
L_09C98E:
    script_7263();
    if (!(g[2152] != 3)) goto L_09CA78;
L_09C9BA:
    CONFIG_SET(32, 0);
    CONFIG_SET(13, 0);
    if (!(g[2141] > 0)) goto L_09CA50;
L_09C9F4:
    script_7281();
    ARRAY_SET(8613, 8616, 0, 0);
    script_8310();
    goto L_09CA78;
L_09CA50:
    CALL_SCRIPT_INDIRECT(g[2056]);
    g[2056] = 0;
L_09CA78:
    if (!(g[2152] != 2)) goto L_09CA96;
L_09CA8E:
    nop();
    goto L_09CA98;
L_09CA96:
    nop();
L_09CA98:
    SET_GAME_STATE(2);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
