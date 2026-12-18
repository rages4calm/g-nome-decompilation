/* G-NOME script resource #1644 (script ordinal 259)
 * script-image virtual address (relative): 0x000163D6; size 0xD8 (216 bytes)
 * file offset 0x0002FA8B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 93);
    if (!(!(l[0]))) goto L_016410;
L_01640E:
    return; /* halt */
L_016410:
    l[1] = 0;
L_016422:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[0], 0))) goto L_0164AE;
L_01644C:
    if (!(ARRAY_GET(l[0], l[1], 0) == 25)) goto L_01649A;
L_01647A:
    script_1642(g[973], l[1]);
L_01649A:
    (*(uint32_t*)(&l[1]))++;
    goto L_016422;
