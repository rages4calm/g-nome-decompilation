/* G-NOME script resource #7727 (script ordinal 1652)
 * script-image virtual address (relative): 0x000AB086; size 0x1CE (462 bytes)
 * file offset 0x000C473B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ARRAY_GET(7929, 0, 2);
    if (!(l[1] == 0)) goto L_0AB166;
L_0AB0C6:
    script_8350();
    SET_UI_TEXT(ui=8537, value=0, fmt="You must first select a race." /* STR 0x9bbf = key4+0x1bbf */, formatted=0);
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    return; /* halt */
L_0AB166:
    l[0] = ARRAY_GET(7932, l[1], 0);
    l[2] = ARRAY_HEADER_FIELD(l[0], 0);
    l[3] = ARRAY_GET(7929, 0, 3);
    l[4] = (l[3] + 1) % l[2];
    ARRAY_SET(7929, l[4], 0, 3);
    script_7756();
    script_7732();
