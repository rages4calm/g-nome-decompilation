/* G-NOME script resource #7544 (script ordinal 1596)
 * script-image virtual address (relative): 0x000A3AE4; size 0x74 (116 bytes)
 * file offset 0x000BD199; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    GET_SPRITE_BOUNDS(7591, dest=[l[0], l[1], l[2], l[3]]);
    l[4] = l[2] - 10;
    l[5] = l[1] + (l[3] - l[1]) / 2;
    script_7718(l[4], l[5]);
