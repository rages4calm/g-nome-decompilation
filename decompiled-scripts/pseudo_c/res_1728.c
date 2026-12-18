/* G-NOME script resource #1728 (script ordinal 343)
 * script-image virtual address (relative): 0x0001E056; size 0x2C6 (710 bytes)
 * file offset 0x0003770B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = GetProperty(l[0], 0);
    if (!(l[7] < 200)) goto L_01E142;
L_01E0DA:
    l[8] = GetProperty(l[0], 138);
    if (!(l[8] && l[8] < g[1868])) goto L_01E142;
L_01E122:
    script_2136(l[0], 0);
L_01E142:
    l[2] = UpdateTimeStep(l[0], l[1], 41);
    if (!(l[2] != 0 && GetProperty(l[0], 34) != 0)) goto L_01E2F6;
L_01E1A6:
    l[3] = UpdateCollideCheck(l[0], g[1814], 30, 0);
    if (!(l[3])) goto L_01E24A;
L_01E1E6:
    l[5] = 1;
    l[4] = 0;
    if (!(script_2227(l[0], l[3], l[4], l[5]) == 1)) goto L_01E24A;
L_01E23E:
    return 1; /* VM result state+0x3e1f */
L_01E24A:
    l[5] = script_437(l[0], &l[4], &l[6], 0);
    if (!(l[5])) goto L_01E2F6;
L_01E28A:
    l[3] = GetCallbackParm(l[4], 1);
    if (!(script_2227(l[0], l[3], l[4], l[5]) == 1)) goto L_01E2F0;
L_01E2E4:
    return 1; /* VM result state+0x3e1f */
L_01E2F0:
    goto L_01E2F6;
L_01E2F6:
    script_2077(l[0]);
    return 0; /* VM result state+0x3e1f */
