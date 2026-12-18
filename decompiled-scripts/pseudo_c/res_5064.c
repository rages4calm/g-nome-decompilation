/* G-NOME script resource #5064 (script ordinal 1213)
 * script-image virtual address (relative): 0x0006E3FA; size 0x8C (140 bytes)
 * file offset 0x00087AAF; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2076])) goto L_06E486;
L_06E40A:
    g[1980] = (g[1980] + 1) % 23;
    SPRITE_SEND_MESSAGE(5037, 18, g[1980]);
    script_5063(g[1980], 5062);
    script_336(1);
