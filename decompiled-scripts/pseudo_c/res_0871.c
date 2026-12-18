/* G-NOME script resource #871 (script ordinal 186)
 * script-image virtual address (relative): 0x0000DC38; size 0x9E (158 bytes)
 * file offset 0x000272ED; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(l[0], l[1], 3);
    SPRITE_SEND_MESSAGE(l[2], 8);
    ARRAY_SET(l[0], -1, l[1], 6);
    ARRAY_SET(l[0], 0, l[1], 5);
