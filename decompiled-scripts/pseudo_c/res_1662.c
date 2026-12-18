/* G-NOME script resource #1662 (script ordinal 277)
 * script-image virtual address (relative): 0x00017FA4; size 0xB8 (184 bytes)
 * file offset 0x00031659; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_1661(l[0], l[1]);
    if (!(l[3] > -1)) goto L_018050;
L_017FE2:
    l[4] = GetProperty(l[0], 66);
    if (!(!(l[4]))) goto L_018026;
L_01801A:
    return l[3]; /* VM result state+0x3e1f */
L_018026:
    ARRAY_SET(l[4], l[2], l[3], 4);
L_018050:
    return l[3]; /* VM result state+0x3e1f */
