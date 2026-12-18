/* G-NOME script resource #7540 (script ordinal 1592)
 * script-image virtual address (relative): 0x000A3164; size 0x5A8 (1448 bytes)
 * file offset 0x000BC819; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7578);
    g[2190] = 1;
    CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
    l[5] = ARRAY_GET(7929, 0, 4);
    if (!(l[5] == 2)) goto L_0A3324;
L_0A330E:
    script_7728();
L_0A3324:
    if (!(g[1982])) goto L_0A3370;
L_0A3334:
    g[2186] = 7595;
    g[2188] = 7597;
    g[2187] = 7599;
    goto L_0A33A6;
L_0A3370:
    g[2186] = 7596;
    g[2188] = 7598;
    g[2187] = 7600;
L_0A33A6:
    SPRITE_SEND_MESSAGE(6062, 12, 50, -159, 0);
    SPRITE_SEND_MESSAGE(6096, 12, 50, -130, 0);
    SPRITE_SEND_MESSAGE(6130, 12, 50, -73, 0);
    SPRITE_SEND_MESSAGE(6164, 12, 50, -37, 0);
    SPRITE_SEND_MESSAGE(6198, 12, 50, -2, 0);
    SPRITE_SEND_MESSAGE(7562, 18, 0);
    script_7543();
    l[4] = ARRAY_HEADER_FIELD(g[2187], 0);
    l[3] = 0;
L_0A3508:
    if (!(l[3] < l[4])) goto L_0A363C;
L_0A351E:
    l[0] = ARRAY_GET(g[2187], l[3], 0);
    if (!(l[0] == g[2118])) goto L_0A3628;
L_0A355E:
    g[2185] = l[3];
    l[1] = ARRAY_GET(7581, l[3], 0);
    l[2] = ARRAY_GET(7581, l[3], 1);
    SPRITE_SEND_MESSAGE(7570, 12, l[1], l[2], 0);
    SPRITE_SEND_MESSAGE(7570, 18, 0);
    l[3] = l[4];
L_0A3628:
    (*(uint32_t*)(&l[3]))++;
    goto L_0A3508;
L_0A363C:
    SEQUENCE_STEP(seq=g[2188], callback=0, index_var=g[2185], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
    SPRITE_SEND_MESSAGE(7593, 18, 0);
    nop();
    if (!(g[2430] == 1)) goto L_0A36CC;
L_0A369C:
    ARRAY_SET(8619, 8618, 0, 0);
    goto L_0A36F6;
L_0A36CC:
    ARRAY_SET(8619, 8618, 1, 0);
L_0A36F6:
    script_8310();
