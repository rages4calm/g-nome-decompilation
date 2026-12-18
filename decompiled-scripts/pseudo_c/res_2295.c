/* G-NOME script resource #2295 (script ordinal 759)
 * script-image virtual address (relative): 0x0003E584; size 0x218 (536 bytes)
 * file offset 0x00057C39; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) <= 200)) goto L_03E5BC;
L_03E5AE:
    return -1; /* VM result state+0x3e1f */
L_03E5BC:
    l[1] = GetProperty(l[0], 92);
    l[2] = script_2296(l[0], 2, 79, 0, l[1]);
    if (!(!(l[2]))) goto L_03E636;
L_03E628:
    return -1; /* VM result state+0x3e1f */
L_03E636:
    LinkModel(l[0], l[2]);
    SetModelDimensions(l[2], 0, l[0], 55, 56, 57);
    script_2129(l[0], GetRadius(l[0]));
    script_2165(l[0], 3, 2);
    l[2] = script_2296(l[0], 4, 81, 2, l[1]);
    if (!(!(l[2]))) goto L_03E730;
L_03E722:
    return -1; /* VM result state+0x3e1f */
L_03E730:
    SetUpdateScript(l[0], 1729);
    script_1883(l[0], 0);
    script_1883(l[0], 0);
    return 0; /* VM result state+0x3e1f */
