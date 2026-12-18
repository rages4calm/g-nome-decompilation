/* G-NOME script resource #342 (script ordinal 56)
 * script-image virtual address (relative): 0x000033A4; size 0x19C (412 bytes)
 * file offset 0x0001CA59; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1209] == 0)) goto L_0033BC;
L_0033BA:
    return; /* halt */
L_0033BC:
    if (!(g[1210])) goto L_0033E2;
L_0033CC:
    CALL_SCRIPT_INDIRECT(g[1210]);
L_0033E2:
    if (!(g[1208] == -1)) goto L_00340E;
L_0033FA:
    g[1211] = 0;
    return; /* halt */
L_00340E:
    l[0] = 0;
    g[1211] = ARRAY_GET(g[1209], g[1208], 0);
    g[1212] = g[1208];
    l[0] = ARRAY_GET(g[1209], g[1208], 2);
    g[1210] = ARRAY_GET(g[1209], g[1208], 3);
    if (!(!(g[2116]) && g[1211])) goto L_003504;
L_0034CC:
    DSPlayWave(g[1211], 10000, 0, 0, 0, 200, 0);
L_003504:
    g[1208] = ARRAY_GET(g[1209], g[1208], 1);
    SCHEDULE_CALLBACK(id=3, a1=342, a2=l[0], arg4=0);
