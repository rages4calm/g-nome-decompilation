/* G-NOME script resource #7604 (script ordinal 1617)
 * script-image virtual address (relative): 0x000A6658; size 0x26C (620 bytes)
 * file offset 0x000BFD0D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CALL_A5F0(7629, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7631, 0, 0, array=[0, 0, 0, 0]);
    l[0] = 160 - 5;
    l[1] = -112 - 5;
    l[2] = 160 + 5;
    l[3] = 36 + 5;
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    l[4] = 0;
L_0A673E:
    if (!(l[4] < 8)) goto L_0A68C4;
L_0A6754:
    l[0] = ARRAY_GET(7710, l[4], 2);
    l[1] = ARRAY_GET(7710, l[4], 3);
    l[2] = ARRAY_GET(7710, l[4], 4);
    l[3] = ARRAY_GET(7710, l[4], 5);
    l[5] = ARRAY_GET(7710, l[4], 6);
    CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[0], l[1], l[2], l[3]]);
    if (!(l[5] != 0)) goto L_0A68B0;
L_0A6890:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_0A68B0:
    (*(uint32_t*)(&l[4]))++;
    goto L_0A673E;
