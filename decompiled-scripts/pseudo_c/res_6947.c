/* G-NOME script resource #6947 (script ordinal 1512)
 * script-image virtual address (relative): 0x0009823C; size 0x54 (84 bytes)
 * file offset 0x000B18F1; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_302();
    g[2116] = 1;
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
    INI_READ_STRING(dest=g[2116], key="Sound" /* STR 0x84f2 = key4+0x4f2 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
