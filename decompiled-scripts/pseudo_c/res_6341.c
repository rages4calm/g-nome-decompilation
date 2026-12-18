/* G-NOME script resource #6341 (script ordinal 1468)
 * script-image virtual address (relative): 0x0008468C; size 0xC0 (192 bytes)
 * file offset 0x0009DD41; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6386, 18, 0);
    script_6337(6323, g[1856]);
    script_2556(g[2100], 6323);
    script_2554();
    INI_READ_STRING(dest=g[2100], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    script_8351();
    SPRITE_SEND_MESSAGE(6386, 8);
