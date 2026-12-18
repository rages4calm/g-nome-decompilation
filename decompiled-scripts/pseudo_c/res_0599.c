/* G-NOME script resource #599 (script ordinal 173)
 * script-image virtual address (relative): 0x0000C60E; size 0x3DE (990 bytes)
 * file offset 0x00025CC3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetObjectHeading(l[0]);
    l[2] = 0;
    GET_SPRITE_POSITION(584, dest=[l[3], l[4]]);
    l[5] = l[3];
    l[4] = l[4] - 10;
    l[1] = l[1] / 100 + 180;
    l[1] = l[1] % 360;
    l[6] = l[1];
    l[1] = l[1] / 10;
    l[3] = l[3] + 54 - l[1] * 3;
    SPRITE_SEND_MESSAGE(587, 12, l[3], l[4], 0);
    if (!(GetProperty(l[0], 22))) goto L_00C7AC;
L_00C750:
    l[2] = GetProperty(l[0], 24);
    l[2] = l[2] / 1000;
    l[3] = l[3] - l[2] * 3;
L_00C7AC:
    SPRITE_SEND_MESSAGE(590, 12, l[3], l[4], 0);
    if (!(g[1811])) goto L_00C9D6;
L_00C7EA:
    l[12] = g[1811];
    if (!(l[12] && l[12] != l[0])) goto L_00C9BA;
L_00C81E:
    GetObjectPosition(l[0], &l[7], &l[8], &l[9]);
    GetObjectPosition(l[12], &l[10], &l[8], &l[11]);
    l[13] = GET_ANGLE(l[7], l[9], l[10], l[11]);
    l[13] = (l[13] / 100 + 18) % 36;
    l[13] = l[5] + 54 - l[13] * 3;
    l[4] = l[4] + 15;
    if (!(script_2080(l[0], l[12]))) goto L_00C970;
L_00C926:
    script_602();
    SPRITE_SEND_MESSAGE(593, 12, l[13], l[4], 0);
    goto L_00C9B4;
L_00C970:
    script_603();
    SPRITE_SEND_MESSAGE(596, 12, l[13], l[4], 0);
L_00C9B4:
    goto L_00C9D0;
L_00C9BA:
    script_604();
L_00C9D0:
    goto L_00C9EC;
L_00C9D6:
    script_604();
