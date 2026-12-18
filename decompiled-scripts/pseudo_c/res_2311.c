/* G-NOME script resource #2311 (script ordinal 775)
 * script-image virtual address (relative): 0x0003FE7C; size 0x11A (282 bytes)
 * file offset 0x00059531; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) < 100)) goto L_03FEB2;
L_03FEA6:
    return 0; /* VM result state+0x3e1f */
L_03FEB2:
    l[2] = GetProperty(l[0], 40);
    l[3] = 100 - l[1];
    l[4] = l[2] * l[3] / 100;
    nop();
    SetProperty(l[0], 40, l[4]);
    if (!(l[0] == g[973] && l[2] > 1000 && l[4] < 1000)) goto L_03FF96;
L_03FF6C:
    script_334(140, 1, 1, 1);
