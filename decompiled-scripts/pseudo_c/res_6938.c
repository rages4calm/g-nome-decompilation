/* G-NOME script resource #6938 (script ordinal 1506)
 * script-image virtual address (relative): 0x00097E40; size 0x4C (76 bytes)
 * file offset 0x000B14F5; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2114] = 2;
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    INI_READ_STRING(dest=g[2114], key="Difficulty" /* STR 0x84e7 = key4+0x4e7 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
