/* G-NOME script resource #2073 (script ordinal 568)
 * script-image virtual address (relative): 0x0002C91A; size 0xE6 (230 bytes)
 * file offset 0x00045FCF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 22);
    if (!(l[2])) goto L_02C9F4;
L_02C950:
    l[3] = GetProperty(l[0], 20);
    if (!(l[1] > l[3])) goto L_02C9A4;
L_02C98C:
    l[1] = l[3];
    goto L_02C9D0;
L_02C9A4:
    if (!(l[1] < -(l[3]))) goto L_02C9D0;
L_02C9BC:
    l[1] = -(l[3]);
L_02C9D0:
    SetProperty(l[0], 24, l[1]);
L_02C9F4:
    return l[1]; /* VM result state+0x3e1f */
