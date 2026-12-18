/* G-NOME script resource #2018 (script ordinal 513)
 * script-image virtual address (relative): 0x000276F4; size 0x2B2 (690 bytes)
 * file offset 0x00040DA9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = getTaskField(l[0], l[1], 5);
    if (!(GetProperty(l[0], 0) >= 200)) goto L_0277D4;
L_027798:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_0277D4:
    if (!(l[2])) goto L_02796C;
L_0277E4:
    SetProperty(l[0], 18, 300);
    SetProperty(l[0], 52, getTaskField(l[0], l[1], 6));
    script_2006(l[0], l[2], 1, 1, 0);
    if (!(GetProperty(l[0], 108) > 4 * getTaskField(l[0], l[1], 4) / 3)) goto L_027934;
L_0278C0:
    script_2064(l[0], GetProperty(l[0], 35));
    script_2008(l[0], l[2], getTaskField(l[0], l[1], 4));
    goto L_027966;
L_027934:
    script_2064(l[0], GetProperty(l[2], 34));
L_027966:
    goto L_0279A6;
L_02796C:
    completeTask(l[0], l[1]);
    script_421(l[0]);
