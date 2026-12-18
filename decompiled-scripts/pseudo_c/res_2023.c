/* G-NOME script resource #2023 (script ordinal 518)
 * script-image virtual address (relative): 0x00028AA2; size 0x2E8 (744 bytes)
 * file offset 0x00042157; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 60);
    if (!(l[2] < 0)) goto L_028AE0;
L_028ADE:
    return; /* halt */
L_028AE0:
    l[3] = getTaskField(l[0], l[2], 3);
    l[4] = GetProperty(l[0], 113);
    l[5] = 0;
    l[6] = 0;
    if (!(!(l[3]))) goto L_028BA6;
L_028B66:
    completeTask(l[0], l[2]);
    script_421(l[0]);
    goto L_028D8A;
L_028BA6:
    SetProperty(l[0], 18, 600);
    SetProperty(l[0], 52, 50);
    script_2006(l[0], l[3], 0, 0, 0);
    if (!(script_2015(l[0], getTaskField(l[0], l[2], 4), l[3], l[2], 1))) goto L_028C68;
L_028C66:
    return; /* halt */
L_028C68:
    if (!(GetProperty(l[0], 108) > getTaskField(l[0], l[2], 5))) goto L_028D1E;
L_028CAA:
    script_2064(l[0], GetProperty(l[0], 35));
    script_2008(l[0], l[3], getTaskField(l[0], l[2], 5));
    goto L_028D8A;
L_028D1E:
    if (!(script_2060(l[3]))) goto L_028D70;
L_028D3C:
    script_2064(l[0], script_2060(l[3]));
    goto L_028D8A;
L_028D70:
    script_2007(l[0]);
