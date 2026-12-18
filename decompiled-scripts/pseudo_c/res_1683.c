/* G-NOME script resource #1683 (script ordinal 298)
 * script-image virtual address (relative): 0x0001AE20; size 0x5C (92 bytes)
 * file offset 0x000344D5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 58);
    l[1] = ARRAY_GET(1281, l[1], 0);
    return l[1]; /* VM result state+0x3e1f */
