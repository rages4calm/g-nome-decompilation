/* G-NOME script resource #7547 (script ordinal 1599)
 * script-image virtual address (relative): 0x000A3BE6; size 0x214 (532 bytes)
 * file offset 0x000BD29B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1982])) goto L_0A3CBE;
L_0A3BF6:
    g[1982] = 0;
    g[2186] = 7596;
    g[2187] = 7600;
    g[2188] = 7598;
    g[1986] = 0;
    SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7591, 18, 0);
    g[1983] = 1;
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
    goto L_0A3D80;
L_0A3CBE:
    g[1982] = 1;
    g[2186] = 7595;
    g[2187] = 7599;
    g[2188] = 7597;
    g[1986] = 10;
    SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7591, 18, 0);
    g[1983] = 0;
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
L_0A3D80:
    if (!(g[1982])) goto L_0A3DB2;
L_0A3D90:
    SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
    goto L_0A3DCE;
L_0A3DB2:
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
L_0A3DCE:
    script_7552();
    script_7553();
