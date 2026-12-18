/* G-NOME script resource #7742 (script ordinal 1667)
 * script-image virtual address (relative): 0x000AC872; size 0x1EC (492 bytes)
 * file offset 0x000C5F27; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(SPRITE_IS_VISIBLE(7773))) goto L_0AC8CC;
L_0AC890:
    if (!(g[2235] <= 0)) goto L_0AC8C6;
L_0AC8A6:
    SPRITE_SEND_MESSAGE(7773, 8);
L_0AC8C6:
    goto L_0AC906;
L_0AC8CC:
    if (!(g[2235] > 0)) goto L_0AC906;
L_0AC8E2:
    SPRITE_SEND_MESSAGE(7773, 18, 0);
L_0AC906:
    if (!(SPRITE_IS_VISIBLE(7775))) goto L_0AC966;
L_0AC924:
    if (!(g[2235] + 8 >= g[2240])) goto L_0AC960;
L_0AC940:
    SPRITE_SEND_MESSAGE(7775, 8);
L_0AC960:
    goto L_0AC9A6;
L_0AC966:
    if (!(g[2235] + 8 < g[2240])) goto L_0AC9A6;
L_0AC982:
    SPRITE_SEND_MESSAGE(7775, 18, 0);
L_0AC9A6:
    l[2] = (26 - -139) * g[2235] / (g[2240] - 8);
    l[0] = l[2] + -139;
    SPRITE_SEND_MESSAGE(7777, 12, 2, l[0], 0);
    SPRITE_SEND_MESSAGE(7777, 8);
    SPRITE_SEND_MESSAGE(7777, 18, 0);
