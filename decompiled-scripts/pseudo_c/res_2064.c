/* G-NOME script resource #2064 (script ordinal 559)
 * script-image virtual address (relative): 0x0002C340; size 0xD2 (210 bytes)
 * file offset 0x000459F5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 35);
    l[3] = GetProperty(l[0], 36);
    if (!(l[1] > l[2])) goto L_02C3BA;
L_02C3A2:
    l[1] = l[2];
    goto L_02C3E2;
L_02C3BA:
    if (!(l[1] < l[3])) goto L_02C3E2;
L_02C3D0:
    l[1] = l[3];
L_02C3E2:
    SetProperty(l[0], 12, l[1]);
    return l[1]; /* VM result state+0x3e1f */
