/* G-NOME script resource #7748 (script ordinal 1673)
 * script-image virtual address (relative): 0x000AE320; size 0x42 (66 bytes)
 * file offset 0x000C79D5; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GET_SPRITE_BOUNDS(8536, dest=[l[0], l[1], l[2], l[3]]);
    l[4] = (l[2] - l[0]) / 2;
    return l[4]; /* VM result state+0x3e1f */
