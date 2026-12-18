/* G-NOME script resource #876 (script ordinal 191)
 * script-image virtual address (relative): 0x0000E500; size 0x2B4 (692 bytes)
 * file offset 0x00027BB5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 93);
    l[2] = 0;
    l[5] = script_2185();
    if (!(l[1])) goto L_00E7B4;
L_00E564:
    if (!(l[2] < ARRAY_HEADER_FIELD(l[1], 0))) goto L_00E79A;
L_00E58E:
    if (!(ARRAY_GET(l[1], l[2], 0) == 12)) goto L_00E68A;
L_00E5BC:
    l[3] = ARRAY_GET(l[1], l[2], 1) - 320;
    l[4] = ARRAY_GET(l[1], l[2], 2) - 240;
    if (!(l[5])) goto L_00E65A;
L_00E62C:
    script_973(l[3], l[4], g[1811], l[1], l[2]);
L_00E65A:
    ARRAY_SET(l[1], 1, l[2], 5);
    goto L_00E786;
L_00E68A:
    if (!(ARRAY_GET(l[1], l[2], 0) == 7)) goto L_00E786;
L_00E6B8:
    l[3] = ARRAY_GET(l[1], l[2], 1) - 320;
    l[4] = ARRAY_GET(l[1], l[2], 2) - 240;
    if (!(l[5])) goto L_00E75C;
L_00E728:
    script_870(l[3], l[4], l[1], l[2], g[1811], 97);
L_00E75C:
    ARRAY_SET(l[1], 1, l[2], 5);
L_00E786:
    (*(uint32_t*)(&l[2]))++;
    goto L_00E564;
L_00E79A:
    script_1641(l[0]);
