/* G-NOME script resource #1229 (script ordinal 238)
 * script-image virtual address (relative): 0x000123A4; size 0x246 (582 bytes)
 * file offset 0x0002BA59; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1266]) || !(script_1228(l[0])) || GetProperty(l[0], 72) == 0)) goto L_01246E;
L_0123F4:
    ViewportCrop(0, 0, 0, 0);
    if (!(g[1265])) goto L_012468;
L_01242E:
    SPRITE_SEND_MESSAGE(g[1265], 8);
    RES_CMD_DF(g[1265]);
    g[1265] = 0;
L_012468:
    goto L_0125EA;
L_01246E:
    l[2] = 0;
    if (!(l[1] == 0)) goto L_0124BC;
L_012496:
    l[2] = GetProperty(l[0], 72);
L_0124BC:
    if (!(g[1265])) goto L_012564;
L_0124CC:
    if (!(l[2])) goto L_01255E;
L_0124DC:
    SPRITE_SEND_MESSAGE(g[1265], 8);
    RES_CMD_DF(g[1265]);
    SPRITE_SEND_MESSAGE(l[2], 14, 0);
    SPRITE_SEND_MESSAGE(l[2], 18, 0);
    g[1265] = l[2];
L_01255E:
    goto L_012594;
L_012564:
    if (!(l[2])) goto L_012594;
L_012574:
    SET_SPRITE_QUEUE(sprite=l[2], queue=1240, mode=0);
    g[1265] = l[2];
L_012594:
    if (!(GetProperty(l[0], 75))) goto L_0125EA;
L_0125B8:
    CALL_SCRIPT_INDIRECT(GetProperty(l[0], 75), l[0], l[1]);
