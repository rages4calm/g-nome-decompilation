/* G-NOME script resource #2528 (script ordinal 861)
 * script-image virtual address (relative): 0x0004A518; size 0x88 (136 bytes)
 * file offset 0x00063BCD; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(l[1], l[0], 2);
    l[3] = ARRAY_GET(l[1], l[0], 3);
    SetCamera(l[2], 0, l[3], 0, 0, 100);
