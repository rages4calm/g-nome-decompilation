/* G-NOME script resource #1711 (script ordinal 326)
 * script-image virtual address (relative): 0x0001CB52; size 0xE0 (224 bytes)
 * file offset 0x00036207; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    if (!(!(l[0]) || !(l[1]))) goto L_01CB8E;
L_01CB82:
    return l[2]; /* VM result state+0x3e1f */
L_01CB8E:
    if (!(!(g[982]) || g[982] && ListElemPosition(g[1987], l[0]) != -1)) goto L_01CC26;
L_01CBD0:
    if (!(g[982])) goto L_01CC00;
L_01CBE0:
    script_1713(l[0], l[1]);
L_01CC00:
    l[2] = script_1712(l[0], l[1]);
L_01CC26:
    return l[2]; /* VM result state+0x3e1f */
