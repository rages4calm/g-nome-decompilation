/* G-NOME script resource #1977 (script ordinal 474)
 * script-image virtual address (relative): 0x00024106; size 0x292 (658 bytes)
 * file offset 0x0003D7BB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(script_2186()))) goto L_024122;
L_024120:
    return; /* halt */
L_024122:
    l[1] = CheckActionState(2544, 2546, 37, g[1854] + 2, g[1857]);
    if (!(l[1] == 1)) goto L_02418E;
L_024172:
    script_2183();
    goto L_0241F4;
L_02418E:
    l[0] = CheckActionState(2544, 2546, 36, g[1854] + 2, g[1857]);
    if (!(l[0] == 1)) goto L_0241F4;
L_0241DE:
    script_2182();
L_0241F4:
    l[0] = CheckActionState(2544, 2546, 38, g[1854] + 2, g[1857]);
    if (!(l[0] == 1)) goto L_024260;
L_024244:
    script_2176();
    goto L_0242C6;
L_024260:
    l[1] = CheckActionState(2544, 2546, 39, g[1854] + 2, g[1857]);
    if (!(l[1] == 1)) goto L_0242C6;
L_0242B0:
    script_2177();
L_0242C6:
    l[0] = CheckActionState(2544, 2546, 40, g[1854] + 2, g[1857]);
    if (!(l[0] == 1)) goto L_024332;
L_024316:
    script_2179();
    goto L_024398;
L_024332:
    l[1] = CheckActionState(2544, 2546, 41, g[1854] + 2, g[1857]);
    if (!(l[1] == 1)) goto L_024398;
L_024382:
    script_2180();
