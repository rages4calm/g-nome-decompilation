/* G-NOME script resource #872 (script ordinal 187)
 * script-image virtual address (relative): 0x0000DCD6; size 0x2A2 (674 bytes)
 * file offset 0x0002738B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(l[1], l[2], 5);
    if (!(l[3] != 0)) goto L_00DF76;
L_00DD16:
    ARRAY_SET(l[1], 0, l[2], 5);
    l[4] = ARRAY_GET(l[1], l[2], 3);
    l[5] = ARRAY_GET(l[1], l[2], 7);
    l[6] = GetProperty(l[0], 135);
    l[7] = 0;
    l[10] = ARRAY_GET(l[1], l[2], 6);
    if (!(l[6])) goto L_00DE64;
L_00DE06:
    l[7] = GetProperty(l[0], 98) * 100 / l[6];
    l[9] = GetProperty(l[0], 98);
    goto L_00DE88;
L_00DE64:
    l[7] = 0;
    l[9] = 0;
L_00DE88:
    if (!(l[7] == l[10])) goto L_00DEA6;
L_00DE9E:
    return; /* halt */
    goto L_00DF70;
L_00DEA6:
    if (!(l[10] > l[6])) goto L_00DED0;
L_00DEBC:
    l[10] = -1;
L_00DED0:
    ARRAY_SET(l[1], l[7], l[2], 6);
    l[8] = l[5] - l[5] * l[7] / 100 - 1;
    if (!(l[8] < 0)) goto L_00DF4C;
L_00DF3A:
    l[8] = 0;
L_00DF4C:
    SPRITE_SEND_MESSAGE(l[4], 18, l[8]);
L_00DF70:
    goto L_00DF78;
L_00DF76:
    nop();
