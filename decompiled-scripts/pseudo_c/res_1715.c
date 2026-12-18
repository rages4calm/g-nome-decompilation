/* G-NOME script resource #1715 (script ordinal 330)
 * script-image virtual address (relative): 0x0001D0BE; size 0x1B8 (440 bytes)
 * file offset 0x00036773; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == l[1])) goto L_01D0E0;
L_01D0D4:
    return 0; /* VM result state+0x3e1f */
L_01D0E0:
    l[2] = GetProperty(l[0], 0);
    if (!(l[2] < 100)) goto L_01D168;
L_01D11C:
    script_1751(l[0]);
    script_2064(l[0], 0);
    return 0; /* VM result state+0x3e1f */
    goto L_01D26A;
L_01D168:
    if (!(l[2] >= 100 && l[2] < 231)) goto L_01D26A;
L_01D190:
    l[3] = GetProperty(l[0], 77);
    if (!(l[3])) goto L_01D26A;
L_01D1C6:
    SetProperty(l[0], 118, 5000);
    if (!(g[982])) goto L_01D24A;
L_01D1FA:
    if (!(ListElemPosition(g[1987], l[0]) != -1)) goto L_01D244;
L_01D224:
    script_2241(l[0], g[982]);
L_01D244:
    goto L_01D26A;
L_01D24A:
    script_2241(l[0], 0);
L_01D26A:
    return l[0]; /* VM result state+0x3e1f */
