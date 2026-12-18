/* G-NOME script resource #2309 (script ordinal 773)
 * script-image virtual address (relative): 0x0003FC40; size 0x122 (290 bytes)
 * file offset 0x000592F5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) < 100)) goto L_03FC76;
L_03FC6A:
    return 0; /* VM result state+0x3e1f */
L_03FC76:
    l[2] = GetProperty(l[0], 95);
    l[3] = l[1] * 10;
    l[2] = &l[2] - l[3];
    if (!(l[2] < 400)) goto L_03FCF0;
L_03FCDE:
    l[2] = 400;
L_03FCF0:
    SetProperty(l[0], 95, l[2]);
    if (!(GetProperty(l[0], 98) > l[2])) goto L_03FD62;
L_03FD3E:
    SetProperty(l[0], 98, l[2]);
