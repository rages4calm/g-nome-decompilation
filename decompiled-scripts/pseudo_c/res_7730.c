/* G-NOME script resource #7730 (script ordinal 1655)
 * script-image virtual address (relative): 0x000AB456; size 0xC4 (196 bytes)
 * file offset 0x000C4B0B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0AB468:
    if (!(l[1] < g[2240])) goto L_0AB4E4;
L_0AB47E:
    l[2] = ARRAY_GET(7929, l[1], 0);
    if (!(l[2] == l[0])) goto L_0AB4D0;
L_0AB4BE:
    l[3] = l[1];
L_0AB4D0:
    (*(uint32_t*)(&l[1]))++;
    goto L_0AB468;
L_0AB4E4:
    l[4] = ARRAY_GET(7929, l[3], 2);
    return l[4]; /* VM result state+0x3e1f */
