/* G-NOME script resource #2029 (script ordinal 524)
 * script-image virtual address (relative): 0x00029F14; size 0x2DE (734 bytes)
 * file offset 0x000435C9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = getTaskField(l[0], l[1], 4);
    l[4] = getTaskField(l[0], l[1], 5);
    l[5] = GetProperty(l[0], 113);
    l[6] = 0;
    l[7] = 0;
    if (!(GetProperty(l[0], 0) >= 200)) goto L_02A068;
L_02A02C:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02A068:
    if (!(!(l[2]) || GetProperty(l[2], 0) == 270)) goto L_02A0DA;
L_02A09E:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02A0DA:
    SetProperty(l[0], 18, 700);
    SetProperty(l[0], 52, 50);
    script_2006(l[0], l[2], 0, 0, 0);
    if (!(GetProperty(l[0], 108) > l[3])) goto L_02A1A4;
L_02A17A:
    script_2008(l[0], l[2], l[3]);
    goto L_02A1F2;
L_02A1A4:
    script_2011(l[0], l[2]);
    script_2015(l[0], l[4], l[2], l[1], 1);
