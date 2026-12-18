/* G-NOME script resource #8236 (script ordinal 1753)
 * script-image virtual address (relative): 0x000BE1E8; size 0x222 (546 bytes)
 * file offset 0x000D789D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0BE20C:
    if (!(l[1] < 8 && l[1] <= g[2428])) goto L_0BE40A;
L_0BE234:
    l[2] = ARRAY_GET(8260, l[1], 0);
    l[3] = ARRAY_GET(8260, l[1], 1);
    l[4] = ARRAY_GET(8260, l[1], 2);
    l[5] = ARRAY_GET(8260, l[1], 3);
    l[6] = ARRAY_GET(8260, l[1], 4);
    l[7] = ARRAY_GET(8260, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0BE3F6;
L_0BE358:
    l[8] = g[2424] + l[1];
    if (!(l[1] + g[2424] < g[2428])) goto L_0BE3F4;
L_0BE38C:
    g[2427] = l[8];
    g[2141] = g[2427];
    g[2119] = g[2427];
    script_8231();
    script_7264();
    goto L_0BE3F6;
L_0BE3F4:
    nop();
L_0BE3F6:
    (*(uint32_t*)(&l[1]))++;
    goto L_0BE20C;
