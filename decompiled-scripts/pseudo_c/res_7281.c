/* G-NOME script resource #7281 (script ordinal 1545)
 * script-image virtual address (relative): 0x0009DA18; size 0x162 (354 bytes)
 * file offset 0x000B70CD; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    if (!(g[2146] != 0)) goto L_09DA44;
L_09DA36:
    SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
L_09DA44:
    if (!(g[2123] != 0)) goto L_09DA7A;
L_09DA5A:
    SPRITE_SEND_MESSAGE(g[2123], 8);
L_09DA7A:
    if (!(g[2124] != 0)) goto L_09DAB0;
L_09DA90:
    SPRITE_SEND_MESSAGE(g[2124], 8);
L_09DAB0:
    if (!(g[2165] != 0)) goto L_09DAE6;
L_09DAC6:
    SPRITE_SEND_MESSAGE(g[2165], 8);
L_09DAE6:
    SPRITE_SEND_MESSAGE(7329, 18, 0);
    SPRITE_SEND_MESSAGE(7299, 8);
    g[2146] = 7381;
    SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0);
    SET_SPRITE_QUEUE(sprite=7381, queue=7383, mode=0);
