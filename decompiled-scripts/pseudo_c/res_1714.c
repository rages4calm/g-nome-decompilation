/* G-NOME script resource #1714 (script ordinal 329)
 * script-image virtual address (relative): 0x0001D02E; size 0x90 (144 bytes)
 * file offset 0x000366E3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[0], 1);
    l[3] = ARRAY_GET(g[1848], l[1], 1);
    if (!(l[2] && l[3])) goto L_01D0BE;
L_01D09E:
    script_1712(l[2], l[3]);
