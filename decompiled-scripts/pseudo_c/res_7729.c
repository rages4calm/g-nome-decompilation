/* G-NOME script resource #7729 (script ordinal 1654)
 * script-image virtual address (relative): 0x000AB314; size 0x142 (322 bytes)
 * file offset 0x000C49C9; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0AB326:
    if (!(l[1] < g[2240])) goto L_0AB3A2;
L_0AB33C:
    l[2] = ARRAY_GET(7929, l[1], 0);
    if (!(l[2] == l[0])) goto L_0AB38E;
L_0AB37C:
    l[3] = l[1];
L_0AB38E:
    (*(uint32_t*)(&l[1]))++;
    goto L_0AB326;
L_0AB3A2:
    l[4] = ARRAY_GET(7929, l[3], 2);
    l[5] = ARRAY_GET(7932, l[4], 0);
    l[1] = ARRAY_GET(7929, l[3], 3);
    l[2] = ARRAY_GET(l[5], l[1], 2);
    return l[2]; /* VM result state+0x3e1f */
