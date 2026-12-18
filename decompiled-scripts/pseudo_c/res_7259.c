/* G-NOME script resource #7259 (script ordinal 1523)
 * script-image virtual address (relative): 0x0009ACFE; size 0x130 (304 bytes)
 * file offset 0x000B43B3; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2167] = ARRAY_GET(6984, g[2141], 4);
    if (!(g[2167])) goto L_09AE2E;
L_09AD38:
    g[2165] = ARRAY_GET(g[2167], 0, 0);
    g[2166] = ARRAY_GET(g[2167], 0, 1);
    g[2154] = 0;
    g[2155] = 0;
    if (!(g[2141] == 4)) goto L_09ADF0;
L_09ADC6:
    g[2154] = 14;
    g[2155] = 6;
    goto L_09AE2E;
L_09ADF0:
    if (!(g[2141] == 2)) goto L_09AE2E;
L_09AE06:
    g[2154] = -2;
    g[2155] = -2;
