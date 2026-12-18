/* G-NOME script resource #6296 (script ordinal 1450)
 * script-image virtual address (relative): 0x00082DCC; size 0x244 (580 bytes)
 * file offset 0x0009C481; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2094])) goto L_082E24;
L_082DDC:
    g[2094] = 0;
    CALL_21160(0, 0);
    SPRITE_SEND_MESSAGE(6305, 8);
L_082E24:
    if (!(SPRITE_IS_VISIBLE(6307))) goto L_082E7E;
L_082E42:
    if (!(g[2089] <= 0)) goto L_082E78;
L_082E58:
    SPRITE_SEND_MESSAGE(6307, 8);
L_082E78:
    goto L_082EB8;
L_082E7E:
    if (!(g[2089] > 0)) goto L_082EB8;
L_082E94:
    SPRITE_SEND_MESSAGE(6307, 18, 0);
L_082EB8:
    if (!(SPRITE_IS_VISIBLE(6309))) goto L_082F18;
L_082ED6:
    if (!(g[2089] + 8 >= 20)) goto L_082F12;
L_082EF2:
    SPRITE_SEND_MESSAGE(6309, 8);
L_082F12:
    goto L_082F58;
L_082F18:
    if (!(g[2089] + 8 < 20)) goto L_082F58;
L_082F34:
    SPRITE_SEND_MESSAGE(6309, 18, 0);
L_082F58:
    l[2] = (49 - -98) * g[2089] / (20 - 8);
    l[0] = l[2] + -98;
    SPRITE_SEND_MESSAGE(6311, 12, 130, l[0], 0);
    SPRITE_SEND_MESSAGE(6311, 8);
    SPRITE_SEND_MESSAGE(6311, 18, 0);
