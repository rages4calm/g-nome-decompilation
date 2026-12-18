/* G-NOME script resource #6350 (script ordinal 1477)
 * script-image virtual address (relative): 0x00085FE8; size 0x282 (642 bytes)
 * file offset 0x0009F69D; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_08600C:
    if (!(l[1] < 12)) goto L_08626A;
L_086022:
    l[5] = ARRAY_GET(6418, l[1], 3);
    l[7] = ARRAY_GET(6418, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_086256;
L_08609E:
    l[8] = g[2095] + l[1];
    if (!(l[1] + g[2095] < 63)) goto L_086244;
L_0860D2:
    g[2101] = l[1] + g[2095];
    SEQUENCE_STEP(seq=g[2106], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
    SET_UI_VALUE(ui=g[2096], value=115);
    SEQUENCE_STEP(seq=g[2102], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
    GET_SPRITE_POSITION(g[2097], dest=[l[2], l[3]]);
    l[3] = &l[3] - 2;
    l[2] = &l[2] + 1;
    SPRITE_SEND_MESSAGE(6403, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(6403, 18, 0);
    CONFIG_SET(0, 0);
    g[2104] = 0;
    SEQUENCE_STEP(seq=6931, callback=0, index_var=g[2104], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6402, value=0, fmt=dynstr(13), formatted=0);
    script_6329();
    script_6353();
    g[2107] = 1;
    CaptureKey(6366);
L_086244:
    l[1] = 12;
L_086256:
    (*(uint32_t*)(&l[1]))++;
    goto L_08600C;
