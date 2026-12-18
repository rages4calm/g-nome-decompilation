/* G-NOME script resource #408 (script ordinal 118)
 * script-image virtual address (relative): 0x00006F00; size 0x5C (92 bytes)
 * file offset 0x000205B5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 113);
    l[1] = l[3] / 10;
    l[2] = l[3] - l[1] * 10;
