/* G-NOME script resource #426 (script ordinal 135)
 * script-image virtual address (relative): 0x00008984; size 0xD4 (212 bytes)
 * file offset 0x00022039; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 89);
    l[3] = GetProperty(l[0], 92);
    if (!(l[2])) goto L_008A4A;
L_0089E0:
    l[4] = ARRAY_GET(l[2], l[3], l[1], 0);
    if (!(l[4] == 1000)) goto L_008A38;
L_008A26:
    return 0; /* VM result state+0x3e1f */
    goto L_008A44;
L_008A38:
    return l[4]; /* VM result state+0x3e1f */
L_008A44:
    goto L_008A58;
L_008A4A:
    nop();
    return 0; /* VM result state+0x3e1f */
