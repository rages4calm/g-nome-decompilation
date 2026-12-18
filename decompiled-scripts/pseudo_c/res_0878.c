/* G-NOME script resource #878 (script ordinal 193)
 * script-image virtual address (relative): 0x0000E974; size 0x170 (368 bytes)
 * file offset 0x00028029; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 93);
    if (!(l[2])) goto L_00EAE4;
L_00E9BC:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_00EAE4;
L_00E9E6:
    l[3] = ARRAY_GET(l[2], l[1], 0);
    if (!(l[3] == 7 || l[3] == 19 || l[3] == 15)) goto L_00EA78;
L_00EA48:
    ARRAY_SET(l[2], 1, l[1], 5);
    goto L_00EAD0;
L_00EA78:
    if (!(ARRAY_GET(l[2], l[1], 0) == 12)) goto L_00EAD0;
L_00EAA6:
    ARRAY_SET(l[2], 1, l[1], 5);
L_00EAD0:
    (*(uint32_t*)(&l[1]))++;
    goto L_00E9BC;
