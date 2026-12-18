/* G-NOME script resource #1737 (script ordinal 352)
 * script-image virtual address (relative): 0x0001E696; size 0x2C0 (704 bytes)
 * file offset 0x00037D4B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 43);
    l[3] = GetProperty(l[0], 42);
    if (!(l[2] > 50)) goto L_01E8D6;
L_01E6F8:
    l[3] = &l[3] + 10;
    if (!(l[3] > 100)) goto L_01E844;
L_01E722:
    script_2138(l[0], 100);
    if (!(l[0] == g[973])) goto L_01E76E;
L_01E758:
    script_2190();
L_01E76E:
    SetUpdateScript(l[0], GetProperty(l[0], 65));
    UpdatePosOrient(l[0], l[1]);
    if (!(GetProperty(l[0], 0) < 231)) goto L_01E80E;
L_01E7EA:
    SetProperty(l[0], 118, 0);
L_01E80E:
    if (!(l[0] == g[1811])) goto L_01E83E;
L_01E824:
    script_878(g[973]);
L_01E83E:
    goto L_01E8D0;
L_01E844:
    script_2165(l[0], 1, l[3]);
    SetProperty(l[0], 42, l[3]);
    SetProperty(l[0], 43, 0);
    UpdatePosOrient(l[0], l[1]);
L_01E8D0:
    goto L_01E900;
L_01E8D6:
    SetProperty(l[0], 43, l[2] + l[1]);
L_01E900:
    l[4] = GetProperty(l[0], 65);
    if (!(l[4])) goto L_01E956;
L_01E936:
    CALL_SCRIPT_INDIRECT(l[4], l[0], l[1]);
