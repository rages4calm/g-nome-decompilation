/* G-NOME script resource #7297 (script ordinal 1561)
 * script-image virtual address (relative): 0x0009DD4C; size 0x42 (66 bytes)
 * file offset 0x000B7401; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2149] != 0)) goto L_09DD8E;
L_09DD62:
    DSUnloadWave(g[2149]);
    g[2149] = 0;
