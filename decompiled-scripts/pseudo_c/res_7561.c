/* G-NOME script resource #7561 (script ordinal 1613)
 * script-image virtual address (relative): 0x000A5610; size 0x202 (514 bytes)
 * file offset 0x000BECC5; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2189] > 8)) goto L_0A5812;
L_0A5626:
    if (!(SPRITE_IS_VISIBLE(7572))) goto L_0A5680;
L_0A5644:
    if (!(g[2182] <= 0)) goto L_0A567A;
L_0A565A:
    SPRITE_SEND_MESSAGE(7572, 8);
L_0A567A:
    goto L_0A56BA;
L_0A5680:
    if (!(g[2182] > 0)) goto L_0A56BA;
L_0A5696:
    SPRITE_SEND_MESSAGE(7572, 18, 0);
L_0A56BA:
    if (!(SPRITE_IS_VISIBLE(7574))) goto L_0A571A;
L_0A56D8:
    if (!(g[2182] + 8 >= g[2189])) goto L_0A5714;
L_0A56F4:
    SPRITE_SEND_MESSAGE(7574, 8);
L_0A5714:
    goto L_0A575A;
L_0A571A:
    if (!(g[2182] + 8 < g[2189])) goto L_0A575A;
L_0A5736:
    SPRITE_SEND_MESSAGE(7574, 18, 0);
L_0A575A:
    l[2] = (-21 - -169) * g[2182] / (g[2189] - 8);
    l[0] = l[2] + -169;
    SPRITE_SEND_MESSAGE(7576, 12, 9, l[0], 0);
    SPRITE_SEND_MESSAGE(7576, 8);
    SPRITE_SEND_MESSAGE(7576, 18, 0);
