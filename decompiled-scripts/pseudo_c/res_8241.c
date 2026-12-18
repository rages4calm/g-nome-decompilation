/* G-NOME script resource #8241 (script ordinal 1758)
 * script-image virtual address (relative): 0x000BE602; size 0x204 (516 bytes)
 * file offset 0x000D7CB7; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2428] <= 8)) goto L_0BE61A;
L_0BE618:
    return; /* halt */
L_0BE61A:
    if (!(SPRITE_IS_VISIBLE(8248))) goto L_0BE674;
L_0BE638:
    if (!(g[2424] <= 0)) goto L_0BE66E;
L_0BE64E:
    SPRITE_SEND_MESSAGE(8248, 8);
L_0BE66E:
    goto L_0BE6AE;
L_0BE674:
    if (!(g[2424] > 0)) goto L_0BE6AE;
L_0BE68A:
    SPRITE_SEND_MESSAGE(8248, 18, 0);
L_0BE6AE:
    if (!(SPRITE_IS_VISIBLE(8250))) goto L_0BE70E;
L_0BE6CC:
    if (!(g[2424] + 8 >= g[2428])) goto L_0BE708;
L_0BE6E8:
    SPRITE_SEND_MESSAGE(8250, 8);
L_0BE708:
    goto L_0BE74E;
L_0BE70E:
    if (!(g[2424] + 8 < g[2428])) goto L_0BE74E;
L_0BE72A:
    SPRITE_SEND_MESSAGE(8250, 18, 0);
L_0BE74E:
    l[2] = (48 - -98) * g[2424] / (g[2428] - 8);
    l[0] = l[2] + -98;
    SPRITE_SEND_MESSAGE(8252, 12, 130, l[0], 0);
    SPRITE_SEND_MESSAGE(8252, 8);
    SPRITE_SEND_MESSAGE(8252, 18, 0);
