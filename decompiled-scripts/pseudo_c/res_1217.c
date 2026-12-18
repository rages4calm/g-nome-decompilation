/* G-NOME script resource #1217 (script ordinal 226)
 * script-image virtual address (relative): 0x00010F8A; size 0x110 (272 bytes)
 * file offset 0x0002A63F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 0;
    l[2] = GetProperty(g[973], 93);
    if (!(!(l[2]))) goto L_010FE8;
L_010FE6:
    return; /* halt */
L_010FE8:
    if (!(l[0] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_011084;
L_011012:
    l[1] = ARRAY_GET(l[2], l[0], 0);
    if (!(l[1])) goto L_011070;
L_01104C:
    script_1219(l[1], l[2], l[0]);
L_011070:
    (*(uint32_t*)(&l[0]))++;
    goto L_010FE8;
L_011084:
    script_456();
