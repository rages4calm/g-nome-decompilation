/* G-NOME script resource #7950 (script ordinal 1701)
 * script-image virtual address (relative): 0x000B4C16; size 0x920 (2336 bytes)
 * file offset 0x000CE2CB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = -182;
    l[2] = -134;
L_0B4C50:
    if (!(l[0] < g[2240])) goto L_0B54A6;
L_0B4C66:
    SEQUENCE_STEP(seq=7940, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SEQUENCE_STEP(seq=7971, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=7970, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1], l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[4] = *(uint32_t*)(&g[2369] + (l[0])*4);
    if (!(g[1983])) goto L_0B4D60;
L_0B4D28:
    FORMAT_STRING(msg=dynstr(30), dest="T%d" /* STR 0x9d60 = key4+0x1d60 */, args=[l[4]]);
    goto L_0B4D92;
L_0B4D60:
    FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[4]]);
L_0B4D92:
    SEQUENCE_STEP(seq=7989, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    l[4] = *(uint32_t*)(&g[2377] + (l[0])*4);
    switch (l[4]) {
      case 1: goto L_0B4E36;
      case 2: goto L_0B4E54;
      case 3: goto L_0B4E72;
      default: goto L_0B4E14;
    }
L_0B4DDE:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B4E4A;
L_0B4DF0:
    SET_UI_VALUE(ui=g[2395], value=172);
    goto L_0B4E4A;
L_0B4E02:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B4E4A;
L_0B4E14:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B4E4A;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000B4E26..0x000B4E4A, owner L_0B4DCE --- */
/*   [ 0] 0x000B4E26: tag=0x00dc value=1 -> L_0B4E36 (delta +16) flag=0 */
/*   [ 1] 0x000B4E32: tag=0x00dc value=2 -> L_0B4E54 (delta +34) flag=0 */
/*   [ 2] 0x000B4E3E: tag=0x00dc value=3 -> L_0B4E72 (delta +52) flag=0 */

L_0B4E4A:
    SEQUENCE_STEP(seq=7988, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 132, l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[3] = ARRAY_GET(7929, l[0], 6);
    FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
    SEQUENCE_STEP(seq=8007, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[3] == 0)) goto L_0B4F4A;
L_0B4F38:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B4FA6;
L_0B4F4A:
    if (!(l[3] == g[2358])) goto L_0B4F72;
L_0B4F60:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B4FA6;
L_0B4F72:
    if (!(l[3] == g[2359])) goto L_0B4F9A;
L_0B4F88:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B4FA6;
L_0B4F9A:
    SET_UI_VALUE(ui=g[2395], value=172);
L_0B4FA6:
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=8006, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 199, l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[3] = ARRAY_GET(7929, l[0], 7);
    FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
    SEQUENCE_STEP(seq=8025, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[3] == 0)) goto L_0B50B8;
L_0B50A6:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B5114;
L_0B50B8:
    if (!(l[3] == g[2360])) goto L_0B50E0;
L_0B50CE:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B5114;
L_0B50E0:
    if (!(l[3] == g[2361])) goto L_0B5108;
L_0B50F6:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B5114;
L_0B5108:
    SET_UI_VALUE(ui=g[2395], value=172);
L_0B5114:
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=8024, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 253, l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[3] = ARRAY_GET(7929, l[0], 8);
    FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
    SEQUENCE_STEP(seq=8043, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[3] == 0)) goto L_0B5226;
L_0B5214:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B5282;
L_0B5226:
    if (!(l[3] == g[2362])) goto L_0B524E;
L_0B523C:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B5282;
L_0B524E:
    if (!(l[3] == g[2363])) goto L_0B5276;
L_0B5264:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B5282;
L_0B5276:
    SET_UI_VALUE(ui=g[2395], value=172);
L_0B5282:
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=8042, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 307, l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[3] = ARRAY_GET(7929, l[0], 9);
    FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
    SEQUENCE_STEP(seq=8061, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[3] == 0)) goto L_0B5394;
L_0B5382:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B5402;
L_0B5394:
    if (!(l[3] == g[2364])) goto L_0B53BC;
L_0B53AA:
    SET_UI_VALUE(ui=g[2395], value=154);
    goto L_0B5402;
L_0B53BC:
    if (!(l[3] == g[2365] || l[3] == 0)) goto L_0B53F6;
L_0B53E4:
    SET_UI_VALUE(ui=g[2395], value=132);
    goto L_0B5402;
L_0B53F6:
    SET_UI_VALUE(ui=g[2395], value=172);
L_0B5402:
    SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=8060, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 361, l[2], 0);
    SPRITE_SEND_MESSAGE(g[2394], 18, 0);
    l[2] = &l[2] + 21;
    (*(uint32_t*)(&l[0]))++;
    goto L_0B4C50;
L_0B54A6:
    RES_CMD_DF(8078);
    RES_CMD_DF(8087);
    g[2368] = 0;
    RES_CMD_DF(8081);
    SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
    script_6010();
    g[2053] = -1;
    g[2054] = -1;
    script_8307();
    SET_GAME_STATE(2);
