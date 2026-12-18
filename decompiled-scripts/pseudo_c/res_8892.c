/* G-NOME script resource #8892 (script ordinal 1981)
 * script-image virtual address (relative): 0x000D0746; size 0x9A (154 bytes)
 * file offset 0x000E9DFB; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[381] && ObjectDistance(l[0], g[381]) < 4000)) goto L_0D07E0;
L_0D077A:
    g[2463] = 1;
    g[987] = 17;
    g[1221] = 0;
    if (!(g[381])) goto L_0D07E0;
L_0D07C0:
    script_2122(l[0], g[381]);
