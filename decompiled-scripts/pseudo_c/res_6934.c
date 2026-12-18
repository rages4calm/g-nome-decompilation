/* G-NOME script resource #6934 (script ordinal 1502)
 * script-image virtual address (relative): 0x00097B02; size 0x20C (524 bytes)
 * file offset 0x000B11B7; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6939, 12, 0, -45, 0);
    SPRITE_SEND_MESSAGE(6939, 18, 0);
    SPRITE_SEND_MESSAGE(6062, 12, -50, -51, 0);
    SPRITE_SEND_MESSAGE(6096, 12, -50, -13, 0);
    SPRITE_SEND_MESSAGE(6130, 12, -50, 26, 0);
    if (!(g[2114] == 0)) goto L_097C2C;
L_097BFC:
    SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    goto L_097C9C;
L_097C2C:
    if (!(g[2114] == 1)) goto L_097C72;
L_097C42:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    goto L_097C9C;
L_097C72:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
L_097C9C:
    CALL_A5F0(0, 6936, 0, array=[0xffffffbd, 0xffffffbe, 59, 0xffffffe1]);
    CALL_A5F0(0, 6937, 0, array=[0xffffffbd, 0xffffffe4, 59, 12]);
    CALL_A5F0(0, 6938, 0, array=[0xffffffbd, 15, 59, 46]);
