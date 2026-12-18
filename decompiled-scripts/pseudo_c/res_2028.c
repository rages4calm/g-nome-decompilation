/* G-NOME script resource #2028 (script ordinal 523)
 * script-image virtual address (relative): 0x00029BC4; size 0x350 (848 bytes)
 * file offset 0x00043279; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = getTaskField(l[0], l[1], 4);
    l[4] = getTaskField(l[0], l[1], 5);
    l[5] = getTaskField(l[0], l[1], 6);
    l[6] = 0;
    l[7] = 0;
    if (!(GetProperty(l[0], 0) >= 200)) goto L_029D1C;
L_029CE0:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_029D1C:
    if (!(!(l[2]))) goto L_029D58;
L_029D2E:
    l[2] = getTaskField(l[0], l[1], 4);
L_029D58:
    if (!(!(l[2]))) goto L_029DA6;
L_029D6A:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_029DA6:
    SetProperty(l[0], 18, 1000);
    SetProperty(l[0], 52, 0);
    script_2006(l[0], l[2], 0, 0, 0);
    if (!(script_2015(l[0], l[5], l[0], l[1], 1))) goto L_029E50;
L_029E4E:
    return; /* halt */
L_029E50:
    if (!(GetProperty(l[0], 108) < 500)) goto L_029EF0;
L_029E7A:
    if (!(l[2] == l[3])) goto L_029EC0;
L_029E90:
    setTaskField(l[0], l[1], 3, l[4]);
    goto L_029EEA;
L_029EC0:
    setTaskField(l[0], l[1], 3, l[3]);
L_029EEA:
    goto L_029F14;
L_029EF0:
    script_2037(l[0], l[2], 2);
