/* G-NOME script resource #1671 (script ordinal 286)
 * script-image virtual address (relative): 0x000186F0; size 0x2E0 (736 bytes)
 * file offset 0x00031DA5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_018704;
L_018702:
    return; /* halt */
L_018704:
    l[1] = 0;
    l[2] = 0;
    l[3] = 0;
    l[6] = GetProperty(l[0], 66);
    if (!(!(l[6]))) goto L_018774;
L_018772:
    return; /* halt */
L_018774:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_0187E0;
L_0187CA:
    script_1645();
L_0187E0:
    if (!(l[1] < GetProperty(l[0], 67))) goto L_018964;
L_01880A:
    l[4] = ARRAY_GET(l[6], l[1], 0);
    l[5] = script_1660(l[4]);
    l[3] = ARRAY_GET(1281, l[5], 23);
    if (!(l[3] > 0)) goto L_018950;
L_018894:
    l[7] = ARRAY_GET(l[6], l[1], 3);
    if (!(l[7] < l[3] * 2)) goto L_018950;
L_0188DA:
    l[2] = l[3] + l[7];
    if (!(l[2] > l[3] * 2)) goto L_018926;
L_01890E:
    l[2] = l[3] * 2;
L_018926:
    ARRAY_SET(l[6], l[2], l[1], 3);
L_018950:
    (*(uint32_t*)(&l[1]))++;
    goto L_0187E0;
L_018964:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_0189D0;
L_0189BA:
    script_1644();
