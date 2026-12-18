/* G-NOME script resource #1743 (script ordinal 358)
 * script-image virtual address (relative): 0x0001EE1A; size 0x2B0 (688 bytes)
 * file offset 0x000384CF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) == 270)) goto L_01EE46;
L_01EE44:
    return; /* halt */
L_01EE46:
    l[4] = GetProperty(l[0], 43);
    if (!(l[4] == 0 || GetProperty(l[0], 44) == 0)) goto L_01EEA8;
L_01EEA6:
    return; /* halt */
L_01EEA8:
    l[5] = GetProperty(l[0], 14);
    if (!(l[5] == l[4])) goto L_01EF0E;
L_01EEE4:
    script_326(l[0], 1, 0, 0);
L_01EF0E:
    l[5] = l[5] - 1;
    if (!(l[5] < 0)) goto L_01EFCC;
L_01EF3C:
    script_2086(l[0]);
    SetProperty(l[0], 42, 0);
    script_330(l[0], 1);
    SetUpdateScript(l[0], 1723);
    l[5] = 0;
L_01EFCC:
    SetProperty(l[0], 14, l[5]);
    l[3] = GetProperty(l[0], 44);
    l[2] = GetProperty(l[0], 79);
    if (!(l[2])) goto L_01F070;
L_01F04C:
    AnimateModelFrame(l[2], l[3], l[5]);
L_01F070:
    l[2] = GetProperty(l[0], 81);
    if (!(l[2])) goto L_01F0CA;
L_01F0A6:
    AnimateModelFrame(l[2], l[3], l[5]);
