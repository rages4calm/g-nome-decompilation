/* G-NOME script resource #1668 (script ordinal 283)
 * script-image virtual address (relative): 0x00018524; size 0x98 (152 bytes)
 * file offset 0x00031BD9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = script_1661(l[0], l[1]);
    if (!(l[3] >= 0)) goto L_0185B0;
L_018572:
    l[2] = ARRAY_GET(GetProperty(l[0], 66), l[3], 3);
L_0185B0:
    return l[2]; /* VM result state+0x3e1f */
