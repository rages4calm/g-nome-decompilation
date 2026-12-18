/* G-NOME script resource #1636 (script ordinal 251)
 * script-image virtual address (relative): 0x00014D2C; size 0x124 (292 bytes)
 * file offset 0x0002E3E1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 66);
    if (!(!(l[2]))) goto L_014D66;
L_014D64:
    return; /* halt */
L_014D66:
    l[3] = 0;
L_014D78:
    if (!(l[3] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_014E50;
L_014DA2:
    l[4] = ARRAY_GET(l[2], l[3], 0);
    l[5] = ARRAY_GET(l[2], l[3], 4);
    if (!(l[4] && l[5] < 4)) goto L_014E3C;
L_014E18:
    script_1637(l[0], l[4], l[5]);
L_014E3C:
    (*(uint32_t*)(&l[3]))++;
    goto L_014D78;
