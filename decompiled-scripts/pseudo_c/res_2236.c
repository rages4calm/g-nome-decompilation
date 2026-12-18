/* G-NOME script resource #2236 (script ordinal 711)
 * script-image virtual address (relative): 0x00037796; size 0xC8 (200 bytes)
 * file offset 0x00050E4B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(l[0] == g[973])) goto L_0377EA;
L_0377BE:
    l[3] = script_2119(l[2], l[0]);
    goto L_037852;
L_0377EA:
    if (!(GetProperty(l[0], 132) == 0)) goto L_037840;
L_037814:
    l[3] = script_2119(l[2], l[0]);
    goto L_037852;
L_037840:
    l[3] = 0;
L_037852:
    return l[3]; /* VM result state+0x3e1f */
