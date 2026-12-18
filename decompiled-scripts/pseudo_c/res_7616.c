/* G-NOME script resource #7616 (script ordinal 1629)
 * script-image virtual address (relative): 0x000A77FA; size 0x202 (514 bytes)
 * file offset 0x000C0EAF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(SPRITE_IS_VISIBLE(7629))) goto L_0A7854;
L_0A7818:
    if (!(g[2191] <= 0)) goto L_0A784E;
L_0A782E:
    SPRITE_SEND_MESSAGE(7629, 8);
L_0A784E:
    goto L_0A788E;
L_0A7854:
    if (!(g[2191] > 0)) goto L_0A788E;
L_0A786A:
    SPRITE_SEND_MESSAGE(7629, 18, 0);
L_0A788E:
    if (!(SPRITE_IS_VISIBLE(7631))) goto L_0A78EE;
L_0A78AC:
    if (!(g[2191] + 8 >= g[2196])) goto L_0A78E8;
L_0A78C8:
    SPRITE_SEND_MESSAGE(7631, 8);
L_0A78E8:
    goto L_0A792E;
L_0A78EE:
    if (!(g[2191] + 8 < g[2196])) goto L_0A792E;
L_0A790A:
    SPRITE_SEND_MESSAGE(7631, 18, 0);
L_0A792E:
    if (!(g[2196] > 8)) goto L_0A79FC;
L_0A7944:
    l[2] = (36 - -112) * g[2191] / (g[2196] - 8);
    l[0] = l[2] + -112;
    SPRITE_SEND_MESSAGE(7633, 12, 160, l[0], 0);
    SPRITE_SEND_MESSAGE(7633, 8);
    SPRITE_SEND_MESSAGE(7633, 18, 0);
