/* G-NOME script resource #1708 (script ordinal 323)
 * script-image virtual address (relative): 0x0001C476; size 0x120 (288 bytes)
 * file offset 0x00035B2B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[1], 46);
    l[3] = l[2];
    l[4] = GetProperty(l[0], 97);
    l[5] = GetProperty(l[0], 94);
    if (!(l[4] && l[5])) goto L_01C58A;
L_01C516:
    l[4] = l[4] * 100 / l[5];
    l[4] = GetProperty(l[1], 50) * l[4] / 100;
    l[3] = l[2] - l[2] * l[4] / 100;
L_01C58A:
    return l[3]; /* VM result state+0x3e1f */
