/* G-NOME script resource #1666 (script ordinal 281)
 * script-image virtual address (relative): 0x00018338; size 0x144 (324 bytes)
 * file offset 0x000319ED; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = GetProperty(l[0], 66);
    if (!(!(l[4]))) goto L_018384;
L_018382:
    return; /* halt */
L_018384:
    l[5] = GetProperty(l[0], 93);
L_0183AA:
    if (!(l[3] < GetProperty(l[0], 67))) goto L_01847C;
L_0183D4:
    l[2] = ARRAY_GET(l[4], l[3], 4);
    if (!(l[1] == l[2])) goto L_018468;
L_018414:
    ARRAY_SET(l[4], 0, l[3], 2);
    ARRAY_SET(l[4], 0, l[3], 3);
L_018468:
    (*(uint32_t*)(&l[3]))++;
    goto L_0183AA;
