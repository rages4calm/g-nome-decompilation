/* G-NOME script resource #7296 (script ordinal 1560)
 * script-image virtual address (relative): 0x0009DCE6; size 0x66 (102 bytes)
 * file offset 0x000B739B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CONFIG_SET(32, 0);
    CONFIG_SET(13, 0);
    if (!(l[0] != 0)) goto L_09DD4C;
L_09DD20:
    DSUnloadWave(l[0]);
    g[2149] = 0;
