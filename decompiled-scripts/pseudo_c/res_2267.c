/* G-NOME script resource #2267 (script ordinal 731)
 * script-image virtual address (relative): 0x0003A9AC; size 0x5A (90 bytes)
 * file offset 0x00054061; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[1])) goto L_03AA06;
L_03A9E6:
    script_2273(l[1], 1);
