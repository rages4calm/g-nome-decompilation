/* G-NOME script resource #457 (script ordinal 154)
 * script-image virtual address (relative): 0x0000A1BE; size 0x186 (390 bytes)
 * file offset 0x00023873; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2] < 4)) goto L_00A294;
L_00A1D4:
    if (!(l[2] != g[1244])) goto L_00A260;
L_00A1EA:
    SPRITE_SEND_MESSAGE(444, 8);
    MakeSpriteExtern(444, 1);
    SPRITE_SEND_MESSAGE(444, 18, l[2]);
    g[1244] = l[2];
L_00A260:
    SPRITE_SEND_MESSAGE(444, 12, l[0], l[1], 0);
    goto L_00A344;
L_00A294:
    if (!(l[2] != g[1244])) goto L_00A2CA;
L_00A2AA:
    MakeSpriteExtern(444, 0);
L_00A2CA:
    SPRITE_SEND_MESSAGE(444, 12, l[0], l[1], 0);
    if (!(l[2] != g[1244])) goto L_00A344;
L_00A30E:
    SPRITE_SEND_MESSAGE(444, 18, l[2]);
    g[1244] = l[2];
