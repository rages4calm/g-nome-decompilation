/* G-NOME script resource #8199 (script ordinal 1739)
 * script-image virtual address (relative): 0x000BC518; size 0x178 (376 bytes)
 * file offset 0x000D5BCD; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    SPRITE_SEND_MESSAGE(8206, 8);
    SPRITE_SEND_MESSAGE(8208, 8);
    SPRITE_SEND_MESSAGE(8210, 8);
    SPRITE_SEND_MESSAGE(8212, 8);
    SPRITE_SEND_MESSAGE(8214, 8);
    SPRITE_SEND_MESSAGE(8216, 8);
    SPRITE_SEND_MESSAGE(8218, 8);
    SPRITE_SEND_MESSAGE(8220, 8);
    SPRITE_SEND_MESSAGE(8222, 8);
    SPRITE_SEND_MESSAGE(8224, 8);
    RES_CMD_DF(8226);
    if (!(g[2429])) goto L_0BC690;
L_0BC678:
    nop();
    FreeAllTextures();
