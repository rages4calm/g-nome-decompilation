/* G-NOME script resource #2008 (script ordinal 503)
 * script-image virtual address (relative): 0x0002644A; size 0x2BC (700 bytes)
 * file offset 0x0003FAFF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_2060(l[1]);
    l[4] = script_2060(l[0]);
    l[5] = script_2063(l[0]);
    l[6] = GetProperty(l[0], 108);
    if (!(l[6] < 1000)) goto L_0264E8;
L_0264E6:
    nop();
L_0264E8:
    if (!(l[6] > l[2])) goto L_02669E;
L_0264FE:
    if (!(GetProperty(l[0], 107) < 0)) goto L_02654E;
L_026528:
    script_2061(l[0], 6);
    goto L_026698;
L_02654E:
    if (!(l[5] <= 0)) goto L_02658A;
L_026564:
    script_2061(l[0], 6);
    goto L_026698;
L_02658A:
    if (!(!(l[5]) || l[4] != l[5])) goto L_026698;
L_0265AC:
    if (!(l[6] < l[2])) goto L_026648;
L_0265C2:
    if (!(GetProperty(l[0], 0) < 100 || l[5] + 6 <= GetProperty(l[0], 35) * 7 / 10)) goto L_026642;
L_026622:
    script_2061(l[0], 6);
L_026642:
    goto L_026698;
L_026648:
    if (!(l[5] + 6 <= GetProperty(l[0], 35))) goto L_026698;
L_026678:
    script_2061(l[0], 6);
L_026698:
    goto L_0266E2;
L_02669E:
    if (!(GetProperty(l[0], 107) > 9700)) goto L_0266E2;
L_0266C8:
    script_2007(l[0]);
L_0266E2:
    script_2037(l[0], l[1], 2);
