/* G-NOME script resource #2016 (script ordinal 511)
 * script-image virtual address (relative): 0x00026F88; size 0x2B4 (692 bytes)
 * file offset 0x0004063D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    if (!(GetProperty(l[0], 0) >= 200)) goto L_02703E;
L_027002:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02703E:
    if (!(l[2])) goto L_02707C;
L_02704E:
    script_2006(l[0], l[2], 1, 0, 0);
L_02707C:
    SetProperty(l[0], 18, 350);
    SetProperty(l[0], 52, getTaskField(l[0], l[1], 6));
    if (!(!(l[2]) || GetProperty(l[0], 108) < getTaskField(l[0], l[1], 4))) goto L_027184;
L_02712A:
    script_2007(l[0]);
    completeTask(l[0], l[1]);
    script_421(l[0]);
    goto L_02723C;
L_027184:
    if (!(script_2060(l[0]) == 0)) goto L_0271C8;
L_0271A8:
    script_2061(l[0], 6);
L_0271C8:
    script_2064(l[0], getTaskField(l[0], l[1], 5));
    script_2008(l[0], l[2], getTaskField(l[0], l[1], 4));
