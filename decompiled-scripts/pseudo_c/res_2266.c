/* G-NOME script resource #2266 (script ordinal 730)
 * script-image virtual address (relative): 0x0003A94E; size 0x5E (94 bytes)
 * file offset 0x00054003; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2])) goto L_03A9AC;
L_03A988:
    script_2270(l[2], l[1], 1);
