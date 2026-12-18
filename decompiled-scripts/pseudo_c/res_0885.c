/* G-NOME script resource #885 (script ordinal 197)
 * script-image virtual address (relative): 0x0000EE7E; size 0x19A (410 bytes)
 * file offset 0x00028533; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(l[1], l[2], 5);
    if (!(l[3] != 0)) goto L_00F018;
L_00EEBE:
    ARRAY_SET(l[1], 0, l[2], 5);
    l[4] = GetProperty(l[0], 113);
    if (!(l[4] == ARRAY_GET(l[1], l[2], 6))) goto L_00EF3E;
L_00EF3C:
    return; /* halt */
L_00EF3E:
    ARRAY_SET(l[1], l[4], l[2], 6);
    l[5] = l[4] / 512;
    l[6] = l[4] % 512 / 64;
    l[7] = l[4] % 64 / 8;
    l[8] = l[4] % 8;
    FORMAT_STRING(msg=dynstr(30), dest="%d%d%d%d" /* STR 0x80a4 = key4+0xa4 */, args=[l[5], l[6], l[7], l[8]]);
    SET_UI_TEXT(ui=883, value=0, fmt=dynstr(30), formatted=0);
