/* G-NOME script resource #6358 (script ordinal 1485)
 * script-image virtual address (relative): 0x0008673C; size 0xBC (188 bytes)
 * file offset 0x0009FDF1; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    l[0] = ARRAY_GET(6932, g[2104], 0);
    l[1] = ARRAY_GET(6932, g[2104], 1);
    script_6367(l[0], l[1], 1);
    g[2107] = 0;
    script_6361();
    script_6325(g[2078]);
