/* G-NOME script resource #8318 (script ordinal 1770)
 * script-image virtual address (relative): 0x000C13B4; size 0x11E (286 bytes)
 * file offset 0x000DAA69; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_0C13C6:
    if (!(l[2] < 34)) goto L_0C14D2;
L_0C13DC:
    l[3] = ARRAY_GET(6984, l[2], 0);
    if (!(l[3] == g[2119])) goto L_0C14BE;
L_0C141C:
    l[3] = ARRAY_GET(6984, l[2], 1);
    l[4] = ARRAY_HEADER_FIELD(l[3], 0);
    if (!(l[0] < l[4])) goto L_0C14AC;
L_0C1482:
    ARRAY_SET(l[3], l[1], l[0], 0);
L_0C14AC:
    l[2] = 34;
L_0C14BE:
    (*(uint32_t*)(&l[2]))++;
    goto L_0C13C6;
