/* G-NOME script resource #6953 (script ordinal 1515)
 * script-image virtual address (relative): 0x0009840A; size 0x1CE (462 bytes)
 * file offset 0x000B1ABF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6958, 18, 0);
    SPRITE_SEND_MESSAGE(6062, 12, -50, -67);
    SPRITE_SEND_MESSAGE(6096, 12, -50, -19);
    SPRITE_SEND_MESSAGE(6130, 12, -50, 28);
    if (!(g[2117] == 3)) goto L_0984F6;
L_0984C6:
    SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    goto L_098566;
L_0984F6:
    if (!(g[2117] == 2)) goto L_09853C;
L_09850C:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    goto L_098566;
L_09853C:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
L_098566:
    CALL_A5F0(0, 6956, 0, array=[0xffffffba, 0xffffffac, 50, 0xffffffcc]);
    CALL_A5F0(0, 6955, 0, array=[0xffffffba, 0xffffffdc, 50, 0xfffffffc]);
    CALL_A5F0(0, 6954, 0, array=[0xffffffba, 11, 50, 43]);
