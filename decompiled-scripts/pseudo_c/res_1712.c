/* G-NOME script resource #1712 (script ordinal 327)
 * script-image virtual address (relative): 0x0001CC32; size 0x336 (822 bytes)
 * file offset 0x000362E7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 0);
    l[3] = GetProperty(l[0], 77);
    l[4] = GetProperty(l[1], 77);
    if (!(GetProperty(l[0], 140))) goto L_01CCD4;
L_01CCC8:
    return 0; /* VM result state+0x3e1f */
L_01CCD4:
    if (!(l[2] >= 231 || l[0] == l[1])) goto L_01CD08;
L_01CCFC:
    return 0; /* VM result state+0x3e1f */
L_01CD08:
    if (!(l[2] < 100)) goto L_01CD56;
L_01CD1E:
    script_2078(l[0], l[4], 0);
    return -1; /* VM result state+0x3e1f */
    goto L_01CF5C;
L_01CD56:
    l[5] = GetProperty(l[0], 78);
    if (!(l[0] == g[973])) goto L_01CDB2;
L_01CD92:
    script_2088(l[5], 0);
L_01CDB2:
    if (!(l[5])) goto L_01CDE6;
L_01CDC2:
    script_2078(l[5], l[4], 0);
L_01CDE6:
    SetProperty(l[0], 77, 0);
    SetProperty(l[0], 78, 0);
    script_2064(l[0], 0);
    SetProperty(l[0], 37, 0);
    SetTargetAxisAngle(l[0], 0, 2);
    SetProperty(l[0], 23, 0);
    SetProperty(l[0], 111, 0);
    script_386(l[0]);
    clearTaskList(l[0]);
    script_422(l[0]);
    if (!(l[0] == g[1811])) goto L_01CF5C;
L_01CF42:
    script_878(g[973]);
L_01CF5C:
    return l[0]; /* VM result state+0x3e1f */
