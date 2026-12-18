/* G-NOME script resource #2077 (script ordinal 572)
 * script-image virtual address (relative): 0x0002CD24; size 0x308 (776 bytes)
 * file offset 0x000463D9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 10);
    l[2] = GetProperty(l[0], 22);
    l[3] = GetProperty(l[0], 31);
    l[4] = GetProperty(l[0], 29);
    l[5] = GetProperty(l[0], 24);
    l[6] = GetProperty(l[0], 27);
    if (!(l[2])) goto L_02CF24;
L_02CE18:
    if (!(l[2] == l[3] || l[2] == l[4])) goto L_02CE74;
L_02CE40:
    RotateSubClump(l[0], l[2], 0, l[6], l[5]);
    goto L_02CF1E;
L_02CE74:
    RotateSubClump(l[0], l[2], 0, 0, l[5]);
    if (!(l[3])) goto L_02CEE0;
L_02CEB2:
    RotateSubClump(l[0], l[3], 0, l[6], 0);
L_02CEE0:
    if (!(l[4])) goto L_02CF1E;
L_02CEF0:
    RotateSubClump(l[0], l[4], 0, l[6], 0);
L_02CF1E:
    goto L_02CFA0;
L_02CF24:
    if (!(l[3])) goto L_02CF62;
L_02CF34:
    RotateSubClump(l[0], l[3], 0, l[6], 0);
L_02CF62:
    if (!(l[4])) goto L_02CFA0;
L_02CF72:
    RotateSubClump(l[0], l[4], 0, l[6], 0);
L_02CFA0:
    if (!(l[0] == g[973] && script_2185())) goto L_02D02C;
L_02CFCA:
    if (!(l[1] != l[3] && l[1] != l[4])) goto L_02D012;
L_02CFF2:
    SetCameraPitch(l[6]);
    goto L_02D02C;
L_02D012:
    SetCameraPitch(0);
