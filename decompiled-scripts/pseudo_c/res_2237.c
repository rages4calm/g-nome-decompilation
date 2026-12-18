/* G-NOME script resource #2237 (script ordinal 712)
 * script-image virtual address (relative): 0x0003785E; size 0x9E (158 bytes)
 * file offset 0x00050F13; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(!(g[982]) || g[982] && ListElemPosition(g[1987], l[0]) != -1)) goto L_0378DE;
L_0378B2:
    l[3] = script_3843(l[0], l[2]);
    goto L_0378F0;
L_0378DE:
    l[3] = 0;
L_0378F0:
    return l[3]; /* VM result state+0x3e1f */
