/* G-NOME script resource #2025 (script ordinal 520)
 * script-image virtual address (relative): 0x00028E70; size 0x452 (1106 bytes)
 * file offset 0x00042525; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    if (!(!(l[1]))) goto L_028EE4;
L_028EA8:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_028EE4:
    if (!(GetProperty(l[0], 0) >= 200)) goto L_028F4A;
L_028F0E:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_028F4A:
    l[5] = getTaskField(l[0], l[1], 3);
    if (!(!(l[5]) || GetProperty(l[5], 0) == 270)) goto L_028FE6;
L_028FAA:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_028FE6:
    SetProperty(l[0], 18, 300);
    SetProperty(l[0], 52, 200);
    script_2006(l[0], l[5], 1, 1, 1);
    l[6] = GetProperty(l[0], 107);
    if (!(!(script_2080(l[5], l[0])))) goto L_0291B2;
L_0290A6:
    l[7] = GetProperty(l[0], 109);
    l[2] = GetProperty(l[5], 59);
    l[3] = GetProperty(l[0], 59);
    l[4] = ARRAY_GET(2317, l[3], l[2]);
    if (!(l[7] < 7000 || g[1868] - l[4] > 6)) goto L_0291AC;
L_029170:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_0291AC:
    goto L_0291F2;
L_0291B2:
    if (!(l[6] > 9950)) goto L_0291F2;
L_0291C8:
    script_1677(l[0], l[5], 0, 1);
L_0291F2:
    if (!(l[6] < -9000 || GetProperty(l[0], 108) > 1000)) goto L_029278;
L_02922E:
    script_2061(l[0], 6);
    script_2033(l[0], l[5], 2);
    goto L_0292C2;
L_029278:
    script_2061(l[0], 6);
    script_2032(l[0], l[5], 1000, 2);
