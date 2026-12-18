/* G-NOME script resource #8974 (script ordinal 2032)
 * script-image virtual address (relative): 0x000D5E60; size 0x21A (538 bytes)
 * file offset 0x000EF515; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[5]))) goto L_0D5E74;
L_0D5E72:
    return; /* halt */
L_0D5E74:
    if (!(l[0] == g[1])) goto L_0D5F08;
L_0D5E8A:
    script_8318(8, 2);
    g[2468] = 2;
    if (!(g[1] && ObjectDistance(g[5], g[1]) < 1000)) goto L_0D5F06;
L_0D5EF0:
    script_8973();
L_0D5F06:
    return; /* halt */
L_0D5F08:
    if (!(l[0] == g[5])) goto L_0D5FE2;
L_0D5F1E:
    clearTaskList(g[5]);
    script_2064(g[5], 0);
    script_2347(g[5], 2, 1000);
    script_8971(g[2468]);
    if (!(g[1] && ObjectDistance(g[5], g[1]) < 1000)) goto L_0D5FE0;
L_0D5FCA:
    script_8973();
L_0D5FE0:
    return; /* halt */
L_0D5FE2:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4))) goto L_0D607A;
L_0D5FFE:
    if (!(g[1] && ObjectDistance(g[5], g[1]) < 1000)) goto L_0D6078;
L_0D6032:
    if (!(ObjectDistance(g[1], *(uint32_t*)(&g[1214] + (0)*4)) < 1000)) goto L_0D6078;
L_0D6062:
    script_8973();
L_0D6078:
    return; /* halt */
