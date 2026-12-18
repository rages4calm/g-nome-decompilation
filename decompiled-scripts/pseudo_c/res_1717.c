/* G-NOME script resource #1717 (script ordinal 332)
 * script-image virtual address (relative): 0x0001D718; size 0x1C2 (450 bytes)
 * file offset 0x00036DCD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1780]))) goto L_01D72C;
L_01D72A:
    return; /* halt */
L_01D72C:
    l[1] = CheckActionState(2544, 2546, 0, g[1854] + 2, g[1857]);
    l[2] = CheckActionState(2544, 2546, 1, g[1854] + 2, g[1857]);
    if (!(l[1] == 1 || l[2] == 1)) goto L_01D81E;
L_01D7C8:
    if (!(l[1] == 1)) goto L_01D7FE;
L_01D7DE:
    script_1719(g[1780]);
    goto L_01D818;
L_01D7FE:
    script_1720(g[1780]);
L_01D818:
    goto L_01D842;
L_01D81E:
    SetProperty(g[1780], 37, 0);
L_01D842:
    l[3] = CheckActionState(2544, 2546, 7, g[1854] + 2, g[1857]);
    l[4] = CheckActionState(2544, 2546, 8, g[1854] + 2, g[1857]);
    script_1718(g[1780], l[3], l[4]);
