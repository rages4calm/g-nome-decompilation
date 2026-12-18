/* G-NOME script resource #409 (script ordinal 119)
 * script-image virtual address (relative): 0x00006F5C; size 0x126 (294 bytes)
 * file offset 0x00020611; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_006F7A;
L_006F6E:
    return l[1]; /* VM result state+0x3e1f */
L_006F7A:
    if (!(l[1] < 0)) goto L_006FB0;
L_006F90:
    l[1] = ABS(l[1]);
L_006FB0:
    l[2] = GetProperty(l[0], 113);
    SetProperty(l[0], 113, l[1]);
    if (!(g[973] && g[1811] == l[0] && l[2] != l[1])) goto L_007046;
L_00702C:
    script_878(g[973]);
L_007046:
    if (!(g[992])) goto L_007076;
L_007056:
    CALL_SCRIPT_INDIRECT(g[992], l[0], l[1]);
L_007076:
    return l[1]; /* VM result state+0x3e1f */
