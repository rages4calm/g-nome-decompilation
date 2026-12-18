/* G-NOME script resource #1658 (script ordinal 273)
 * script-image virtual address (relative): 0x000179CA; size 0x2CA (714 bytes)
 * file offset 0x0003107F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
    l[6] = GetProperty(l[0], 66);
    l[7] = script_1660(l[2]);
    if (!(!(l[6]) || l[1] == -1 || l[7] == -1)) goto L_017A64;
L_017A58:
    return l[4]; /* VM result state+0x3e1f */
L_017A64:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_017AD0;
L_017ABA:
    script_1645();
L_017AD0:
    if (!(l[5] < ARRAY_HEADER_FIELD(l[6], 0))) goto L_017C1C;
L_017AFA:
    if (!(ARRAY_GET(l[6], l[5], 4) == l[1])) goto L_017C08;
L_017B28:
    ARRAY_SET(l[6], l[2], l[5], 0);
    ARRAY_SET(l[6], l[7], l[5], 1);
    ARRAY_SET(l[6], l[3], l[5], 3);
    ARRAY_SET(l[6], 1, l[5], 2);
    l[4] = l[5];
    l[5] = ARRAY_HEADER_FIELD(l[6], 0);
L_017C08:
    (*(uint32_t*)(&l[5]))++;
    goto L_017AD0;
L_017C1C:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_017C88;
L_017C72:
    script_1644();
L_017C88:
    return l[4]; /* VM result state+0x3e1f */
