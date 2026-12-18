/* G-NOME script resource #1639 (script ordinal 254)
 * script-image virtual address (relative): 0x00015346; size 0x1AE (430 bytes)
 * file offset 0x0002E9FB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = script_874(l[0], 25);
    l[3] = GetProperty(l[0], 93);
    l[4] = GetProperty(l[0], 66);
    l[5] = 0;
    if (!(l[2] > -1)) goto L_0154F4;
L_0153E2:
    l[3] = ARRAY_GET(l[3], l[2], 3);
    l[2] = 0;
L_01541E:
    if (!(l[2] < ARRAY_HEADER_FIELD(l[4], 0))) goto L_0154F4;
L_015448:
    if (!(ARRAY_GET(l[4], l[2], 0) == l[1])) goto L_0154E0;
L_015476:
    l[5] = ARRAY_GET(l[4], l[2], 4);
    if (!(l[5] < 4)) goto L_0154E0;
L_0154B6:
    ARRAY_SET(l[3], 1, l[5], 3);
L_0154E0:
    (*(uint32_t*)(&l[2]))++;
    goto L_01541E;
