/* G-NOME script resource #717 (script ordinal 182)
 * script-image virtual address (relative): 0x0000D0AE; size 0x316 (790 bytes)
 * file offset 0x00026763; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(l[1], l[2], 5);
    if (!(l[3] != 0)) goto L_00D3C4;
L_00D0EE:
    ARRAY_SET(l[1], 0, l[2], 5);
    l[5] = script_2060(l[0]);
    if (!(l[5] == ARRAY_GET(l[1], l[2], 6))) goto L_00D168;
L_00D166:
    return; /* halt */
L_00D168:
    ARRAY_SET(l[1], l[5], l[2], 6);
    l[6] = GetProperty(l[0], 136);
    if (!(l[6] == 0)) goto L_00D1E6;
L_00D1CE:
    l[4] = 49;
    goto L_00D37E;
L_00D1E6:
    l[4] = l[5] * 98 / l[6];
    l[4] = 49 - ABS(l[4] / 2);
    if (!(l[5] < 0)) goto L_00D25E;
L_00D246:
    l[4] = l[4] + 50;
L_00D25E:
    SPRITE_SEND_MESSAGE(614, 1, l[4], l[4], 0);
    SPRITE_SEND_MESSAGE(614, 14, 0);
    l[7] = ARRAY_GET(l[1], l[2], 1) - 320;
    l[8] = ARRAY_GET(l[1], l[2], 2) - 240 + 49;
    if (!(l[6] == 0)) goto L_00D344;
L_00D32C:
    l[4] = 49;
    goto L_00D37E;
L_00D344:
    l[4] = ABS(script_2063(l[0]) * 100 / l[6]);
L_00D37E:
    l[8] = l[8] - l[4];
    SPRITE_SEND_MESSAGE(715, 12, l[7], l[8], 0);
