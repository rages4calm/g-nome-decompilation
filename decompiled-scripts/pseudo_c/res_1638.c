/* G-NOME script resource #1638 (script ordinal 253)
 * script-image virtual address (relative): 0x0001511A; size 0x22C (556 bytes)
 * file offset 0x0002E7CF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 93);
    if (!(!(l[2]) || ARRAY_GET(l[2], l[1], 5) == 0)) goto L_01517C;
L_01517A:
    return; /* halt */
L_01517C:
    ARRAY_SET(l[2], 0, l[1], 5);
    l[2] = ARRAY_GET(l[2], l[1], 3);
    if (!(!(l[2]))) goto L_0151E4;
L_0151E2:
    return; /* halt */
L_0151E4:
    l[3] = GetProperty(l[0], 66);
    l[4] = 0;
L_01521C:
    if (!(l[4] < ARRAY_HEADER_FIELD(l[3], 0))) goto L_015346;
L_015246:
    l[5] = ARRAY_GET(l[3], l[4], 0);
    l[6] = ARRAY_GET(l[3], l[4], 4);
    if (!(l[6] < 4)) goto L_015332;
L_0152B0:
    if (!(l[5] && ARRAY_GET(l[2], l[6], 3))) goto L_015332;
L_0152E4:
    ARRAY_SET(l[2], 0, l[6], 3);
    script_1643(l[0], l[5], l[6]);
L_015332:
    (*(uint32_t*)(&l[4]))++;
    goto L_01521C;
