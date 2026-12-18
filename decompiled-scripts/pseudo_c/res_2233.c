/* G-NOME script resource #2233 (script ordinal 708)
 * script-image virtual address (relative): 0x0003720C; size 0x256 (598 bytes)
 * file offset 0x000508C1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = script_2060(l[0]);
    l[6] = 9900;
    l[7] = 0;
    l[8] = GetProperty(l[0], 0);
    if (!(l[4] > 0)) goto L_037456;
L_03728C:
    l[9] = DeflectHotspot(l[0], l[3], l[1], l[6], 1);
    if (!(!(l[9]))) goto L_03740A;
L_0372D2:
    if (!(l[2] != 2 && l[2] != 11)) goto L_03731A;
L_0372FA:
    script_2232(l[0], l[1]);
L_03731A:
    RevertPosition(l[0]);
    script_2064(l[0], 0);
    if (!(l[2] != 2)) goto L_0373C6;
L_03736A:
    if (!(l[5] >= 0)) goto L_0373A6;
L_037380:
    script_2062(l[0], -20);
    goto L_0373C6;
L_0373A6:
    script_2062(l[0], 20);
L_0373C6:
    SetProperty(l[0], 70, l[1]);
    CALL_SCRIPT_INDIRECT(g[986], l[1], l[0]);
L_03740A:
    if (!(l[2] == 2)) goto L_037444;
L_037420:
    script_2230(l[0], 7, 8);
L_037444:
    l[7] = 0;
L_037456:
    return l[7]; /* VM result state+0x3e1f */
