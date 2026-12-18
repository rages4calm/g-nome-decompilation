/* G-NOME script resource #877 (script ordinal 192)
 * script-image virtual address (relative): 0x0000E7B4; size 0x1C0 (448 bytes)
 * file offset 0x00027E69; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 93);
    if (!(l[2])) goto L_00E974;
L_00E7FC:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_00E974;
L_00E826:
    l[3] = ARRAY_GET(l[2], l[1], 0);
    if (!(l[3] == 5 || l[3] == 17 || l[3] == 13)) goto L_00E8B8;
L_00E888:
    ARRAY_SET(l[2], 1, l[1], 5);
    goto L_00E960;
L_00E8B8:
    if (!(l[3] == 11)) goto L_00E8FE;
L_00E8CE:
    ARRAY_SET(l[2], 1, l[1], 5);
    goto L_00E960;
L_00E8FE:
    if (!(l[3] == 6 || l[3] == 18 || l[3] == 14)) goto L_00E960;
L_00E936:
    ARRAY_SET(l[2], 1, l[1], 5);
L_00E960:
    (*(uint32_t*)(&l[1]))++;
    goto L_00E7FC;
