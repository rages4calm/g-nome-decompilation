/* G-NOME script resource #8887 (script ordinal 1976)
 * script-image virtual address (relative): 0x000D00C8; size 0x1A8 (424 bytes)
 * file offset 0x000E977D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[381]))) goto L_0D00DC;
L_0D00DA:
    return; /* halt */
L_0D00DC:
    if (!(!(g[349]) || GetProperty(g[349], 42))) goto L_0D0132;
L_0D010C:
    script_2347(l[0], 6, 3000);
    return; /* halt */
L_0D0132:
    if (!(ObjectDistance(g[973], g[381]) < 3800)) goto L_0D0200;
L_0D015C:
    script_2123(l[0], g[359], g[357], 6, 0);
    script_2123(l[0], g[363], g[361], 4, 0);
    insertTask(l[0], 2019, 2, g[973], 0, 0, 0, 0, 0);
    goto L_0D0270;
L_0D0200:
    script_2123(l[0], g[359], g[357], 6, 1);
    insertTask(l[0], 2019, 2, g[973], 0, 0, 0, 0, 0);
