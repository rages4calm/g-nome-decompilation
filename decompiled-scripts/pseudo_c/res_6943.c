/* G-NOME script resource #6943 (script ordinal 1508)
 * script-image virtual address (relative): 0x00097F42; size 0x216 (534 bytes)
 * file offset 0x000B15F7; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6949, 18, 0);
    SPRITE_SEND_MESSAGE(6062, 12, -74, -65, 0);
    SPRITE_SEND_MESSAGE(6096, 12, 15, -65, 0);
    SPRITE_SEND_MESSAGE(6130, 12, -74, 42, 0);
    SPRITE_SEND_MESSAGE(6164, 12, 15, 42, 0);
    if (!(g[2115])) goto L_098056;
L_098034:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
    goto L_098072;
L_098056:
    SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
L_098072:
    if (!(g[2116])) goto L_0980A4;
L_098082:
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
    goto L_0980C0;
L_0980A4:
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
    SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
L_0980C0:
    CALL_A5F0(0, 6944, 0, array=[0xffffffa2, 0xffffffa7, 0xffffffea, 0xffffffd3]);
    CALL_A5F0(0, 6945, 0, array=[0xfffffffe, 0xffffffa7, 66, 0xffffffd3]);
    CALL_A5F0(0, 6946, 0, array=[0xffffffa2, 24, 0xffffffea, 58]);
    CALL_A5F0(0, 6947, 0, array=[0xfffffffe, 24, 66, 58]);
