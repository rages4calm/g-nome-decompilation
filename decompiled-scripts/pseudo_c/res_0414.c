/* G-NOME script resource #414 (script ordinal 123)
 * script-image virtual address (relative): 0x000072B4; size 0x17C (380 bytes)
 * file offset 0x00020969; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(l[0], l[1], 0);
    l[3] = ARRAY_GET(l[0], l[1], 8);
    l[4] = ARRAY_GET(l[0], l[1], 3);
    l[5] = ARRAY_GET(l[0], l[1], 4);
    l[6] = ARRAY_GET(l[0], l[1], 5);
    l[7] = ARRAY_GET(l[0], l[1], 6);
    l[8] = ARRAY_GET(l[0], l[1], 2);
    l[9] = ARRAY_GET(l[0], l[1], 1);
    l[10] = ARRAY_GET(l[0], l[1], 7);
    nop();
