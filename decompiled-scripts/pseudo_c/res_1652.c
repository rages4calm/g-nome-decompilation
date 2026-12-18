/* G-NOME script resource #1652 (script ordinal 267)
 * script-image virtual address (relative): 0x00016DB0; size 0x84 (132 bytes)
 * file offset 0x00030465; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[1], 1);
    l[3] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2])) goto L_016E34;
L_016E14:
    script_1650(l[2], l[3]);
