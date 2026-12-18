/* G-NOME script resource #6343 (script ordinal 1470)
 * script-image virtual address (relative): 0x00084C4E; size 0x7D8 (2008 bytes)
 * file offset 0x0009E303; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    l[0] = 0;
    l[1] = -122;
    l[2] = -118;
    l[0] = g[2095];
L_084C9C:
    if (!(l[0] < g[2095] + 12)) goto L_084D94;
L_084CB8:
    SEQUENCE_STEP(seq=6410, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2097], 8);
    SEQUENCE_STEP(seq=6412, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2097], 8);
    SEQUENCE_STEP(seq=6414, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2097], 8);
    SEQUENCE_STEP(seq=6416, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2097], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_084C9C;
L_084D94:
    g[2095] = 0;
    l[0] = 0;
L_084DB8:
    if (!(l[0] < 12)) goto L_085118;
L_084DCE:
    SPRITE_SEND_MESSAGE(6392, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(6392, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(6418, l[1], l[0], 0);
    ARRAY_SET(6418, l[2], l[0], 1);
    ARRAY_SET(6418, l[3], l[0], 2);
    ARRAY_SET(6418, l[4], l[0], 3);
    ARRAY_SET(6418, l[5], l[0], 4);
    ARRAY_SET(6418, l[6], l[0], 5);
    ARRAY_SET(6418, 0, l[0], 6);
    if (!(l[0] < 63)) goto L_0850DC;
L_084F50:
    l[3] = l[5] + 6;
    l[5] = l[3] + 72;
    CALL_A5F0(0, 6365, 0, array=[l[3], l[4], l[5], l[6]]);
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6371, 0, 6352, 0);
    l[3] = l[5] + 5;
    l[5] = l[3] + 72;
    CALL_A5F0(0, 6369, 0, array=[l[3], l[4], l[5], l[6]]);
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6372, 0, 6352, 0);
    l[3] = l[5] + 5;
    l[5] = l[3] + 72;
    CALL_A5F0(0, 6370, 0, array=[l[3], l[4], l[5], l[6]]);
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6373, 0, 6352, 0);
L_0850DC:
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 21;
    goto L_084DB8;
L_085118:
    l[0] = 0;
L_08512A:
    if (!(l[0] < 63)) goto L_085352;
L_085140:
    SEQUENCE_STEP(seq=6923, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SEQUENCE_STEP(seq=6411, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(11), formatted=0);
    SEQUENCE_STEP(seq=6413, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    l[7] = ARRAY_GET(6323, l[0], 3);
    l[9] = ARRAY_GET(6323, l[0], 2);
    script_6344(l[7], &l[9]);
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
    SEQUENCE_STEP(seq=6415, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    l[7] = ARRAY_GET(6323, l[0], 5);
    l[9] = ARRAY_GET(6323, l[0], 4);
    script_6344(l[7], &l[9]);
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
    SEQUENCE_STEP(seq=6417, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    l[7] = ARRAY_GET(6323, l[0], 7);
    l[9] = ARRAY_GET(6323, l[0], 6);
    script_6344(l[7], &l[9]);
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_08512A;
L_085352:
    CALL_A5F0(6394, 6346, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6396, 6347, 0, array=[0, 0, 0, 0]);
    l[3] = 185 - 8;
    l[4] = -122 - 8;
    l[5] = 185 + 8;
    l[6] = 111 + 8;
    CALL_A5F0(0, 6348, 0, array=[l[3], l[4], l[5], l[6]]);
