/* G-NOME script resource #980 (script ordinal 213)
 * script-image virtual address (relative): 0x0001011C; size 0xD6 (214 bytes)
 * file offset 0x000297D1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RenderToBitmap(GetProperty(l[0], 79), GetProperty(l[0], 99), 0, 1, GetProperty(l[0], 55), GetProperty(l[0], 56), 0, 976, 0);
    SPRITE_SEND_MESSAGE(976, 14, 0);
    SPRITE_SEND_MESSAGE(976, 14, 1);
