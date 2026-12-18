/* G-NOME script resource #7611 (script ordinal 1624)
 * script-image virtual address (relative): 0x000A72C2; size 0x358 (856 bytes)
 * file offset 0x000C0977; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
    if (!(!(g[2229]))) goto L_0A761A;
L_0A72F8:
    if (!(l[1] < 8)) goto L_0A761A;
L_0A730E:
    l[2] = ARRAY_GET(7710, l[1], 0);
    l[3] = ARRAY_GET(7710, l[1], 1);
    l[4] = ARRAY_GET(7710, l[1], 2);
    l[5] = ARRAY_GET(7710, l[1], 3);
    l[6] = ARRAY_GET(7710, l[1], 4);
    l[7] = ARRAY_GET(7710, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A7606;
L_0A7432:
    l[8] = g[2191] + l[1];
    if (!(l[1] + g[2191] < g[2196])) goto L_0A7604;
L_0A7466:
    CLEAR_CALLBACKS(id=12, mode=0);
    g[2194] = l[8];
    l[10] = DPJoinSession(*(uint32_t*)(&g[2197] + (l[8])*4), 32835);
    nop();
    if (!(!(l[10]))) goto L_0A7560;
L_0A74C0:
    script_8350();
    SET_UI_TEXT(ui=8537, value=0, fmt="Selected game is not accepting new players." /* STR 0x9b75 = key4+0x1b75 */, formatted=0);
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    return; /* halt */
L_0A7560:
    g[2230] = 1;
    g[2227] = *(uint32_t*)(&g[2197] + (g[2194])*4);
    g[2229] = 1;
    if (!(g[2430] == 1)) goto L_0A75E8;
L_0A75B2:
    g[2430] = 2;
    script_8353(1, 0, 0);
L_0A75E8:
    script_7619();
    goto L_0A7606;
L_0A7604:
    nop();
L_0A7606:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A72F8;
