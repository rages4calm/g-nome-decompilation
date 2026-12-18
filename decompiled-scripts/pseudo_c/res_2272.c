/* G-NOME script resource #2272 (script ordinal 736)
 * script-image virtual address (relative): 0x0003AE1C; size 0x200 (512 bytes)
 * file offset 0x000544D1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 116);
    l[3] = l[2];
    if (!(l[2] && !(script_333()))) goto L_03B010;
L_03AE7A:
    l[2] = l[2] - l[1];
    if (!(l[2] <= 0)) goto L_03AED4;
L_03AEA8:
    script_2274(l[0]);
    return 1; /* VM result state+0x3e1f */
    goto L_03B010;
L_03AED4:
    SetProperty(l[0], 116, l[2]);
    if (!(g[973] == l[0])) goto L_03B010;
L_03AF0E:
    if (!(l[3] >= 10000 && l[2] < 10000)) goto L_03AF66;
L_03AF36:
    script_334(204, 1, 1, 1);
    goto L_03B010;
L_03AF66:
    if (!(l[3] >= 5000 && l[2] < 5000)) goto L_03AFBE;
L_03AF8E:
    script_334(205, 1, 1, 1);
    goto L_03B010;
L_03AFBE:
    if (!(l[3] >= 2000 && l[2] < 2000)) goto L_03B010;
L_03AFE6:
    script_334(206, 1, 0, 1);
L_03B010:
    return 0; /* VM result state+0x3e1f */
