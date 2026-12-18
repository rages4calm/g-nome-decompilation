/* G-NOME script resource #9133 (script ordinal 2120)
 * script-image virtual address (relative): 0x000E2250; size 0x1E4 (484 bytes)
 * file offset 0x000FB905; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0E2278;
L_0E2266:
    g[419] = 0;
L_0E2278:
    if (!(l[0] == g[417])) goto L_0E22E4;
L_0E228E:
    script_8318(0, 2);
    script_340(9129, 0, 1000);
    g[417] = 0;
L_0E22E4:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0E232C;
L_0E2312:
    script_2134(g[2]);
L_0E232C:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5])) goto L_0E2374;
L_0E235A:
    script_2134(g[5]);
L_0E2374:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3])) goto L_0E23BC;
L_0E23A2:
    script_2134(g[3]);
L_0E23BC:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0E23FA;
L_0E23E4:
    script_2247();
L_0E23FA:
    if (!(!(script_2(l[0])))) goto L_0E2434;
L_0E241A:
    script_3(l[0]);
