/* G-NOME script resource #7732 (script ordinal 1657)
 * script-image virtual address (relative): 0x000AB716; size 0x754 (1876 bytes)
 * file offset 0x000C4DCB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    if (!(!(g[2348]))) goto L_0AB73C;
L_0AB73A:
    return; /* halt */
L_0AB73C:
    l[1] = g[2235];
    l[0] = 0;
L_0AB760:
    if (!(l[0] < 8)) goto L_0ABE6A;
L_0AB776:
    l[2] = ARRAY_GET(7928, l[0], 0);
    l[3] = ARRAY_GET(7928, l[0], 1);
    l[4] = ARRAY_GET(7928, l[0], 2);
    l[5] = ARRAY_GET(7928, l[0], 3);
    l[6] = ARRAY_GET(7928, l[0], 4);
    l[7] = ARRAY_GET(7928, l[0], 5);
    if (!(l[1] < g[2240])) goto L_0AB9EE;
L_0AB888:
    SEQUENCE_STEP(seq=7788, callback=7453, index_var=l[1], call_on_wrap=1, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 4;
    SPRITE_SEND_MESSAGE(g[2236], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    ARRAY_SET(7928, g[2236], l[0], 6);
    l[11] = ARRAY_GET(7929, l[1], 1);
    l[12] = ARRAY_GET(7929, l[1], 2);
    l[13] = ARRAY_GET(7929, l[1], 3);
    l[14] = ARRAY_GET(7929, l[1], 4);
    goto L_0ABAF4;
L_0AB9EE:
    l[11] = -1;
    l[12] = -1;
    l[13] = -1;
    l[14] = -1;
    SEQUENCE_STEP(seq=7789, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    SEQUENCE_STEP(seq=7788, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 8);
    l[8] = ARRAY_GET(7928, l[0], 6);
    if (!(l[8] != 0)) goto L_0ABAF4;
L_0ABAD4:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0ABAF4:
    if (!(g[2353])) goto L_0ABB9E;
L_0ABB04:
    SEQUENCE_STEP(seq=7807, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[11] >= 0)) goto L_0ABB56;
L_0ABB2C:
    SEQUENCE_STEP(seq=7930, callback=0, index_var=l[11], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
    goto L_0ABB68;
L_0ABB56:
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABB68:
    SEQUENCE_STEP(seq=7806, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
L_0ABB9E:
    SEQUENCE_STEP(seq=7825, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[12] >= 0)) goto L_0ABBF0;
L_0ABBC6:
    SEQUENCE_STEP(seq=7931, callback=0, index_var=l[12], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
    goto L_0ABC02;
L_0ABBF0:
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABC02:
    SEQUENCE_STEP(seq=7824, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    SEQUENCE_STEP(seq=7843, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[13] >= 0)) goto L_0ABD20;
L_0ABC60:
    l[15] = ARRAY_GET(7932, l[12], 0);
    if (!(l[13] < ARRAY_HEADER_FIELD(l[15], 0))) goto L_0ABCF6;
L_0ABCB4:
    l[16] = ARRAY_GET(l[15], l[13], 0);
    SEQUENCE_STEP(seq=7938, callback=0, index_var=l[16], call_on_wrap=0, increment=0);
    goto L_0ABD08;
L_0ABCF6:
    SET_UI_TEXT(ui=g[2237], value=0, fmt="?" /* STR 0x9bdd = key4+0x1bdd */, formatted=0);
L_0ABD08:
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
    goto L_0ABD32;
L_0ABD20:
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ABD32:
    SEQUENCE_STEP(seq=7842, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    SEQUENCE_STEP(seq=7861, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[14] <= 0 || l[1] >= g[2240])) goto L_0ABDBA;
L_0ABDA2:
    SET_UI_TEXT(ui=g[2237], value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    goto L_0ABE12;
L_0ABDBA:
    if (!(l[14] == 1)) goto L_0ABDF4;
L_0ABDD0:
    SET_UI_TEXT(ui=g[2237], value=0, fmt="WAIT" /* STR 0x9bdf = key4+0x1bdf */, formatted=0);
    SET_UI_VALUE(ui=g[2237], value=154);
    goto L_0ABE12;
L_0ABDF4:
    SET_UI_TEXT(ui=g[2237], value=0, fmt="GO" /* STR 0x9be4 = key4+0x1be4 */, formatted=0);
    SET_UI_VALUE(ui=g[2237], value=132);
L_0ABE12:
    SEQUENCE_STEP(seq=7860, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0AB760;
