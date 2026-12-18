/* G-NOME script resource #1657 (script ordinal 272)
 * script-image virtual address (relative): 0x000176DA; size 0x2F0 (752 bytes)
 * file offset 0x00030D8F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = GetProperty(l[0], 66);
    l[8] = script_1660(l[2]);
    l[9] = -1;
    if (!(!(l[7]) || l[8] == -1)) goto L_01779A;
L_01778E:
    return l[9]; /* VM result state+0x3e1f */
L_01779A:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_017806;
L_0177F0:
    script_1645();
L_017806:
    if (!(l[4] < ARRAY_HEADER_FIELD(l[7], 0))) goto L_017952;
L_017830:
    if (!(ARRAY_GET(l[7], l[4], 0) == l[1])) goto L_01793E;
L_01785E:
    ARRAY_SET(l[7], l[2], l[4], 0);
    ARRAY_SET(l[7], l[8], l[4], 1);
    ARRAY_SET(l[7], l[3], l[4], 3);
    ARRAY_SET(l[7], 1, l[4], 2);
    l[9] = l[4];
    l[4] = ARRAY_HEADER_FIELD(l[7], 0);
L_01793E:
    (*(uint32_t*)(&l[4]))++;
    goto L_017806;
L_017952:
    if (!(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126)))) goto L_0179BE;
L_0179A8:
    script_1644();
L_0179BE:
    return l[9]; /* VM result state+0x3e1f */
