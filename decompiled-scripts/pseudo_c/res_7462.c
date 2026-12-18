/* G-NOME script resource #7462 (script ordinal 1590)
 * script-image virtual address (relative): 0x000A1604; size 0x202 (514 bytes)
 * file offset 0x000BACB9; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(SPRITE_IS_VISIBLE(7469))) goto L_0A165E;
L_0A1622:
    if (!(g[2173] <= 0)) goto L_0A1658;
L_0A1638:
    SPRITE_SEND_MESSAGE(7469, 8);
L_0A1658:
    goto L_0A1698;
L_0A165E:
    if (!(g[2173] > 0)) goto L_0A1698;
L_0A1674:
    SPRITE_SEND_MESSAGE(7469, 18, 0);
L_0A1698:
    if (!(SPRITE_IS_VISIBLE(7471))) goto L_0A16F8;
L_0A16B6:
    if (!(g[2173] + 8 >= g[2178])) goto L_0A16F2;
L_0A16D2:
    SPRITE_SEND_MESSAGE(7471, 8);
L_0A16F2:
    goto L_0A1738;
L_0A16F8:
    if (!(g[2173] + 8 < g[2178])) goto L_0A1738;
L_0A1714:
    SPRITE_SEND_MESSAGE(7471, 18, 0);
L_0A1738:
    if (!(g[2178] > 8)) goto L_0A1806;
L_0A174E:
    l[2] = (54 - -96) * g[2173] / (g[2178] - 8);
    l[0] = l[2] + -96;
    SPRITE_SEND_MESSAGE(7473, 12, 130, l[0], 0);
    SPRITE_SEND_MESSAGE(7473, 8);
    SPRITE_SEND_MESSAGE(7473, 18, 0);
