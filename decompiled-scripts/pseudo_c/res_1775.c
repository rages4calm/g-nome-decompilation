/* G-NOME script resource #1775 (script ordinal 371)
 * script-image virtual address (relative): 0x0001F84C; size 0x158 (344 bytes)
 * file offset 0x00038F01; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_GAME_STATE(2);
    g[1785] = GetProperty(l[0], 46);
    g[1786] = GetProperty(l[0], 77);
    g[1811] = GetProperty(l[0], 46);
    SET_SPRITE_LEVEL(1756, 4);
    if (!(GetProperty(g[1785], 42) == 0)) goto L_01F922;
L_01F8F8:
    SPRITE_SEND_MESSAGE(1756, 18, 14);
    goto L_01F946;
L_01F922:
    SPRITE_SEND_MESSAGE(1756, 18, 0);
L_01F946:
    GET_SPRITE_BOUNDS(1756, dest=[l[1], l[2], l[3], l[4]]);
    CALL_A5F0(0, 1777, 0, array=[l[1], l[2], l[3], l[4]]);
    SetUpdateScript(l[0], 1776);
