/* G-NOME script resource #1222 (script ordinal 231)
 * script-image virtual address (relative): 0x00011D40; size 0x204 (516 bytes)
 * file offset 0x0002B3F5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(!(l[0]) || GetProperty(l[0], 0) >= 234)) goto L_011D8A;
L_011D88:
    return; /* halt */
L_011D8A:
    l[2] = GetProperty(l[0], 72);
    if (!(l[2])) goto L_011DC8;
L_011DC0:
    RES_CMD_DF(l[2]);
L_011DC8:
    l[2] = GetProperty(l[0], 73);
    if (!(l[2])) goto L_011E06;
L_011DFE:
    RES_CMD_DF(l[2]);
L_011E06:
    l[2] = GetProperty(l[0], 74);
    if (!(l[2])) goto L_011E44;
L_011E3C:
    RES_CMD_DF(l[2]);
L_011E44:
    l[4] = GetProperty(l[0], 93);
    l[5] = 0;
    if (!(!(l[4]))) goto L_011E96;
L_011E8E:
    return; /* halt */
    goto L_011F44;
L_011E96:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[4], 0))) goto L_011F44;
L_011EC0:
    if (!(ARRAY_GET(l[4], l[1], 0) != 25)) goto L_011F30;
L_011EEE:
    l[2] = ARRAY_GET(l[4], l[1], 3);
    if (!(l[2])) goto L_011F30;
L_011F28:
    RES_CMD_DF(l[2]);
L_011F30:
    (*(uint32_t*)(&l[1]))++;
    goto L_011E96;
