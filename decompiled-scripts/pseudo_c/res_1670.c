/* G-NOME script resource #1670 (script ordinal 285)
 * script-image virtual address (relative): 0x0001869E; size 0x52 (82 bytes)
 * file offset 0x00031D53; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] >= 0)) goto L_0186F0;
L_0186B4:
    ARRAY_SET(GetProperty(l[0], 66), l[2], l[1], 3);
