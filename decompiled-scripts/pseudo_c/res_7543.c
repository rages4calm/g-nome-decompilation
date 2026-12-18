/* G-NOME script resource #7543 (script ordinal 1595)
 * script-image virtual address (relative): 0x000A3812; size 0x2D2 (722 bytes)
 * file offset 0x000BCEC7; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(7564, 18, 0);
    script_7552();
    if (!(g[1982])) goto L_0A387E;
L_0A385C:
    SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    goto L_0A389A;
L_0A387E:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
L_0A389A:
    if (!(g[1983])) goto L_0A38BE;
L_0A38AA:
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
    goto L_0A38CC;
L_0A38BE:
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
L_0A38CC:
    if (!(g[1984])) goto L_0A38F0;
L_0A38DC:
    SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
    goto L_0A38FE;
L_0A38F0:
    SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
L_0A38FE:
    if (!(g[1985])) goto L_0A3922;
L_0A390E:
    SET_SPRITE_QUEUE(sprite=6198, queue=6231, mode=0);
    goto L_0A3930;
L_0A3922:
    SET_SPRITE_QUEUE(sprite=6198, queue=6229, mode=0);
L_0A3930:
    SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7591, 18, 0);
    if (!(!(g[2190]))) goto L_0A3AB4;
L_0A398A:
    CALL_A5F0(6062, 7547, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6096, 7547, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6130, 7548, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6164, 7549, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6198, 7550, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7591, 7546, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(7591, dest=[l[0], l[1], l[2], l[3]]);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7544, 0, 7545, 0);
L_0A3AB4:
    script_7553();
    script_7561();
    SET_GAME_STATE(2);
