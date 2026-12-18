/* G-NOME script resource #2323 (script ordinal 784)
 * script-image virtual address (relative): 0x000408CC; size 0x210 (528 bytes)
 * file offset 0x00059F81; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_2321(l[1]);
    l[4] = script_2321(l[0]);
    if (!(l[0] == g[973])) goto L_040924;
L_040922:
    nop();
L_040924:
    l[5] = 0;
    if (!(l[3] && l[4])) goto L_040A34;
L_040952:
    l[5] = g[1868] - ARRAY_GET(2317, l[3], l[4]);
    if (!(l[5] > 60)) goto L_0409B0;
L_040998:
    l[2] = l[2];
    goto L_0409E0;
L_0409B0:
    l[2] = l[2] + ARRAY_GET(2316, l[3], l[4]);
L_0409E0:
    ARRAY_SET(2316, l[2], l[3], l[4]);
    ARRAY_SET(2317, g[1868], l[3], l[4]);
L_040A34:
    l[2] = ARRAY_GET(2316, l[3], l[4]);
    if (!(l[1] != g[973])) goto L_040AAC;
L_040A74:
    script_424(l[1], l[0], GetProperty(l[1], 52));
L_040AAC:
    SetProperty(l[1], 19, 0);
    return l[2]; /* VM result state+0x3e1f */
