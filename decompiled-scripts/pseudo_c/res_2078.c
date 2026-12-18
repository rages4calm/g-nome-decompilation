/* G-NOME script resource #2078 (script ordinal 573)
 * script-image virtual address (relative): 0x0002D02C; size 0x358 (856 bytes)
 * file offset 0x000466E1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 47);
    if (!(g[982])) goto L_02D2EE;
L_02D062:
    if (!(!(l[2]))) goto L_02D19A;
L_02D074:
    if (!(g[982] && DPPlayerIsHost())) goto L_02D132;
L_02D098:
    script_5959(l[0], 1);
    l[4] = RANDOM_RANGE(1, 10000);
    Srand(l[4]);
    NetDPSendDestObj(l[0], 11, 129, l[4], l[1], 100);
    goto L_02D194;
L_02D132:
    if (!(ListElemPosition(g[1987], l[0]) != -1)) goto L_02D192;
L_02D15C:
    NetDPSendPleaseKill(l[0], 11, 129, l[1], 100);
    return; /* halt */
    goto L_02D194;
L_02D192:
    return; /* halt */
L_02D194:
    goto L_02D1BE;
L_02D19A:
    Srand(NetDPGetSeed());
L_02D1BE:
    if (!(l[0] == g[1990])) goto L_02D1F8;
L_02D1D4:
    g[1990] = 0;
    g[1989] = 0;
L_02D1F8:
    if (!(l[1] > 0)) goto L_02D2EE;
L_02D20E:
    l[5] = GetProperty(l[0], 0);
    if (!(l[5] < 100)) goto L_02D270;
L_02D24A:
    script_5947(l[0], l[1]);
    goto L_02D2EE;
L_02D270:
    if (!(GetProperty(l[0], 100))) goto L_02D2B4;
L_02D294:
    script_7952(l[1]);
    goto L_02D2EE;
L_02D2B4:
    script_5947(l[0], l[1]);
    script_7952(l[1]);
L_02D2EE:
    if (!(!(g[2367]))) goto L_02D384;
L_02D300:
    script_2136(l[0], 0);
    if (!(l[3])) goto L_02D350;
L_02D330:
    CALL_SCRIPT_INDIRECT(l[3], l[0]);
    goto L_02D36A;
L_02D350:
    script_2278(l[0]);
L_02D36A:
    script_5988(l[0]);
