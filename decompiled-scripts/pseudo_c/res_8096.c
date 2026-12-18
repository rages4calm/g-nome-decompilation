/* G-NOME script resource #8096 (script ordinal 1721)
 * script-image virtual address (relative): 0x000B9038; size 0x1C4 (452 bytes)
 * file offset 0x000D26ED; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    script_6013();
    script_6019();
    SPRITE_SEND_MESSAGE(8106, 8);
    SPRITE_SEND_MESSAGE(8108, 8);
    SPRITE_SEND_MESSAGE(8110, 8);
    SPRITE_SEND_MESSAGE(8112, 8);
    SPRITE_SEND_MESSAGE(8132, 8);
    SPRITE_SEND_MESSAGE(8134, 8);
    SPRITE_SEND_MESSAGE(8136, 8);
    SPRITE_SEND_MESSAGE(8138, 8);
    SPRITE_SEND_MESSAGE(8140, 8);
    SPRITE_SEND_MESSAGE(8142, 8);
    SPRITE_SEND_MESSAGE(8144, 8);
    RES_CMD_DF(8114);
    if (!(g[2429])) goto L_0B91FC;
L_0B91E4:
    nop();
    FreeAllTextures();
