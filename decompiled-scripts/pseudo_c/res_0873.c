/* G-NOME script resource #873 (script ordinal 188)
 * script-image virtual address (relative): 0x0000DF78; size 0x3A4 (932 bytes)
 * file offset 0x0002762D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(l[1], l[2], 3);
    if (!(!(l[0]))) goto L_00DFD0;
L_00DFB4:
    script_875(g[973]);
    return; /* halt */
L_00DFD0:
    l[4] = ARRAY_GET(l[1], l[2], 5);
    if (!(l[4] != 0)) goto L_00E31A;
L_00E010:
    ARRAY_SET(l[1], 0, l[2], 5);
    l[5] = ARRAY_GET(l[1], l[2], 7);
    l[6] = GetProperty(l[0], 134);
    l[7] = ARRAY_GET(l[1], l[2], 6);
    l[8] = 0;
    if (!(l[6])) goto L_00E134;
L_00E0D6:
    l[8] = GetProperty(l[0], 97) * 100 / l[6];
    l[10] = GetProperty(l[0], 97);
    goto L_00E158;
L_00E134:
    l[8] = 0;
    l[10] = 0;
L_00E158:
    if (!(l[8] == l[7])) goto L_00E176;
L_00E16E:
    return; /* halt */
    goto L_00E314;
L_00E176:
    if (!(l[7] > l[6])) goto L_00E1A0;
L_00E18C:
    l[7] = -1;
L_00E1A0:
    if (!(l[0] == g[973])) goto L_00E274;
L_00E1B6:
    if (!(l[7] >= 30 && l[8] && l[8] <= 29)) goto L_00E218;
L_00E1E8:
    script_334(125, 0, 1, 0);
    goto L_00E274;
L_00E218:
    if (!(l[7] >= 15 && l[8] && l[8] <= 14)) goto L_00E274;
L_00E24A:
    script_334(126, 0, 1, 0);
L_00E274:
    ARRAY_SET(l[1], l[8], l[2], 6);
    l[9] = l[5] - l[5] * l[8] / 100 - 1;
    if (!(l[9] < 0)) goto L_00E2F0;
L_00E2DE:
    l[9] = 0;
L_00E2F0:
    SPRITE_SEND_MESSAGE(l[3], 18, l[9]);
L_00E314:
    goto L_00E31C;
L_00E31A:
    nop();
