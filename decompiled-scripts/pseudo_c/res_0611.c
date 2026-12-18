/* G-NOME script resource #611 (script ordinal 179)
 * script-image virtual address (relative): 0x0000CCD8; size 0xA6 (166 bytes)
 * file offset 0x0002638D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = script_2059(l[0]);
    GET_SPRITE_POSITION(605, dest=[l[2], l[3]]);
    l[1] = l[1] / 50;
    l[3] = l[3] + l[1];
    l[2] = l[2] + 10;
    SPRITE_SEND_MESSAGE(608, 12, l[2], l[3], 0);
