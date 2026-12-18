/* G-NOME script resource #579 (script ordinal 168)
 * script-image virtual address (relative): 0x0000BD24; size 0x186 (390 bytes)
 * file offset 0x000253D9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2] == 0)) goto L_00BDFA;
L_00BD3A:
    if (!(l[2] != g[1263])) goto L_00BDC6;
L_00BD50:
    SPRITE_SEND_MESSAGE(571, 8);
    MakeSpriteExtern(571, 1);
    SPRITE_SEND_MESSAGE(571, 18, l[2]);
    g[1263] = l[2];
L_00BDC6:
    SPRITE_SEND_MESSAGE(571, 12, l[0], l[1], 0);
    goto L_00BEAA;
L_00BDFA:
    if (!(l[2] != g[1263])) goto L_00BE30;
L_00BE10:
    MakeSpriteExtern(571, 0);
L_00BE30:
    SPRITE_SEND_MESSAGE(571, 12, l[0], l[1], 0);
    if (!(l[2] != g[1263])) goto L_00BEAA;
L_00BE74:
    SPRITE_SEND_MESSAGE(571, 18, l[2]);
    g[1263] = l[2];
