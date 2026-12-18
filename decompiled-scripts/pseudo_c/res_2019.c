/* G-NOME script resource #2019 (script ordinal 514)
 * script-image virtual address (relative): 0x000279A6; size 0x4C8 (1224 bytes)
 * file offset 0x0004105B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    l[3] = GetProperty(l[0], 0);
    if (!(l[3] >= 200)) goto L_027A4E;
L_027A32:
    script_2022(l[0]);
    return; /* halt */
L_027A4E:
    if (!(!(l[2]) || GetProperty(l[2], 0) == 270)) goto L_027B32;
L_027A84:
    SetProperty(l[0], 62, 0);
    script_2007(l[0]);
    completeTask(l[0], l[1]);
    script_421(l[0]);
    if (!(l[3] < 100)) goto L_027B2C;
L_027B12:
    script_1747(l[0]);
L_027B2C:
    goto L_027E6E;
L_027B32:
    SetProperty(l[0], 18, 300);
    SetProperty(l[0], 52, getTaskField(l[0], l[1], 6));
    script_2006(l[0], l[2], 1, 1, 1);
    if (!(l[3] < 100)) goto L_027BFC;
L_027BD6:
    script_2021(l[0], l[2]);
    goto L_027C1C;
L_027BFC:
    script_2020(l[0], l[2]);
L_027C1C:
    if (!(getTaskField(l[0], l[1], 4) && getTaskField(l[0], l[1], 5))) goto L_027D00;
L_027C68:
    if (!(ObjectDistance(l[2], getTaskField(l[0], l[1], 4)) > getTaskField(l[0], l[1], 5))) goto L_027D00;
L_027CC2:
    SetProperty(l[0], 62, 0);
    script_421(l[0]);
L_027D00:
    l[4] = GetProperty(l[0], 62);
    l[5] = 0;
    if (!(l[4] > 0 && l[4] != l[2])) goto L_027E50;
L_027D60:
    l[5] = ObjectDistance(l[0], l[4]);
    if (!(l[5] < GetProperty(l[0], 108))) goto L_027E2C;
L_027DB0:
    script_2064(l[0], GetProperty(l[0], 35) / 2);
    script_2032(l[0], l[4], GetRadius(l[4]) + 100, 2);
    goto L_027E50;
L_027E2C:
    SetProperty(l[0], 62, 0);
L_027E50:
    if (!(g[1868] % 10 == 0)) goto L_027E6E;
L_027E6C:
    nop();
