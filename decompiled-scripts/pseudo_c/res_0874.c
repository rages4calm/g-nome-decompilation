/* G-NOME script resource #874 (script ordinal 189)
 * script-image virtual address (relative): 0x0000E31C; size 0xF8 (248 bytes)
 * file offset 0x000279D1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = GetProperty(l[0], 93);
    if (!(l[3])) goto L_00E406;
L_00E364:
    if (!(l[2] < ARRAY_HEADER_FIELD(l[3], 0))) goto L_00E406;
L_00E38E:
    if (!(ARRAY_GET(l[3], l[2], 0) == l[1])) goto L_00E3F2;
L_00E3BC:
    ARRAY_SET(l[3], 1, l[2], 5);
    return l[2]; /* VM result state+0x3e1f */
L_00E3F2:
    (*(uint32_t*)(&l[2]))++;
    goto L_00E364;
L_00E406:
    return -1; /* VM result state+0x3e1f */
