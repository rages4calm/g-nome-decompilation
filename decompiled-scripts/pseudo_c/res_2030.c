/* G-NOME script resource #2030 (script ordinal 525)
 * script-image virtual address (relative): 0x0002A1F2; size 0x206 (518 bytes)
 * file offset 0x000438A7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = getTaskField(l[0], l[1], 4);
    if (!(GetProperty(l[0], 0) >= 200)) goto L_02A2D2;
L_02A296:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02A2D2:
    if (!(!(l[2]))) goto L_02A320;
L_02A2E4:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02A320:
    SetProperty(l[0], 18, 1000);
    SetProperty(l[0], 52, 0);
    script_2006(l[0], l[2], 0, 0, 0);
    script_2064(l[0], getTaskField(l[0], l[1], 5));
    script_2032(l[0], l[2], l[3], 2);
