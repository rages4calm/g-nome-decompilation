/* G-NOME script resource #336 (script ordinal 50)
 * script-image virtual address (relative): 0x00002EFE; size 0x96 (150 bytes)
 * file offset 0x0001C5B3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = RANDOM_RANGE(0, 3);
    l[2] = ARRAY_GET(335, l[1], l[0]);
    if (!(!(g[2116]) && l[2])) goto L_002F94;
L_002F6A:
    script_334(l[2], 0, 0, 0);
