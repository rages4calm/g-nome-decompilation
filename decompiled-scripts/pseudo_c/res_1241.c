/* G-NOME script resource #1241 (script ordinal 249)
 * script-image virtual address (relative): 0x00012F52; size 0xBE (190 bytes)
 * file offset 0x0002C607; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = ARRAY_GET(l[2], l[3], 3);
    l[5] = ARRAY_GET(l[2], l[3], 4);
    if (!(l[4])) goto L_013010;
L_012FB6:
    SET_SPRITE_LEVEL(l[4], l[5]);
    SPRITE_SEND_MESSAGE(l[4], 12, l[0], l[1]);
    SPRITE_SEND_MESSAGE(l[4], 18, 1000);
