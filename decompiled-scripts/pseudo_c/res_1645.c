/* G-NOME script resource #1645 (script ordinal 260)
 * script-image virtual address (relative): 0x000164AE; size 0xD8 (216 bytes)
 * file offset 0x0002FB63; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 93);
    if (!(!(l[0]))) goto L_0164E8;
L_0164E6:
    return; /* halt */
L_0164E8:
    l[1] = 0;
L_0164FA:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[0], 0))) goto L_016586;
L_016524:
    if (!(ARRAY_GET(l[0], l[1], 0) == 25)) goto L_016572;
L_016552:
    script_1636(g[973], l[1]);
L_016572:
    (*(uint32_t*)(&l[1]))++;
    goto L_0164FA;
