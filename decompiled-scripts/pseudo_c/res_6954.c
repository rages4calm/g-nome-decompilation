/* G-NOME script resource #6954 (script ordinal 1516)
 * script-image virtual address (relative): 0x000985D8; size 0x4C (76 bytes)
 * file offset 0x000B1C8D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2117] = 1;
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
    INI_READ_STRING(dest=g[2117], key="Detail" /* STR 0x8500 = key4+0x500 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
