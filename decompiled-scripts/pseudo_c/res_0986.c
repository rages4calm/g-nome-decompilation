/* G-NOME script resource #986 (script ordinal 219)
 * script-image virtual address (relative): 0x00010648; size 0xDE (222 bytes)
 * file offset 0x00029CFD; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2])) goto L_01070C;
L_010658:
    l[4] = script_982(l[3]);
    if (!(l[4])) goto L_01070C;
L_010688:
    MakeSpriteExtern(l[4], 1);
    l[5] = script_2053(l[2]);
    SET_SPRITE_POSITION(sprite=l[4], x=l[0], y=l[1]);
    SET_SPRITE_LEVEL(l[4], 2);
    SPRITE_SEND_MESSAGE(l[4], 18, 0);
    return; /* halt */
L_01070C:
    script_987(l[3]);
