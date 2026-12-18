/* G-NOME script resource #7554 (script ordinal 1606)
 * script-image virtual address (relative): 0x000A4EB2; size 0x224 (548 bytes)
 * file offset 0x000BE567; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0A4ED6:
    if (!(l[1] < 8)) goto L_0A50D6;
L_0A4EEC:
    l[2] = ARRAY_GET(7581, l[1], 0);
    l[3] = ARRAY_GET(7581, l[1], 1);
    l[4] = ARRAY_GET(7581, l[1], 2);
    l[5] = ARRAY_GET(7581, l[1], 3);
    l[6] = ARRAY_GET(7581, l[1], 4);
    l[7] = ARRAY_GET(7581, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A50C2;
L_0A5010:
    SPRITE_SEND_MESSAGE(7568, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(7568, 18, 0);
    l[4] = l[1] + g[2182];
    SEQUENCE_STEP(seq=g[2188], callback=0, index_var=l[4], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7593, 18, 0);
L_0A50C2:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A4ED6;
