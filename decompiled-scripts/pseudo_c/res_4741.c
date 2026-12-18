/* G-NOME script resource #4741 (script ordinal 1177)
 * script-image virtual address (relative): 0x000693DC; size 0x48C (1164 bytes)
 * file offset 0x00082A91; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 69;
    l[4] = 75;
    l[5] = 150;
    l[6] = GetProperty(l[0], 43);
    if (!(GetProperty(l[0], 42))) goto L_06947E;
L_06945C:
    script_1723(l[0], l[1]);
    return; /* halt */
L_06947E:
    l[7] = (GetProperty(l[0], 14) + 1) % l[5];
    SetProperty(l[0], 14, l[7]);
    if (!(l[7] == 1 || l[7] == l[3])) goto L_069526;
L_0694FC:
    script_326(l[0], 1, 1, 0);
L_069526:
    if (!(l[7] == 45)) goto L_06966C;
L_06953C:
    if (!(l[6])) goto L_069666;
L_06954C:
    l[2] = script_2527(0, 0, l[6], l[0], 0, 0, 1, 1);
    script_2094(l[2], GetProperty(l[0], 115), GetProperty(l[0], 54), -1);
    SetProperty(l[0], 44, l[2]);
    ObjectSetScene(l[2], 1);
    setCurrentTask(l[2], 2024, 1, 0, 2500, 0, 0, 0, 0);
L_069666:
    goto L_0696D2;
L_06966C:
    if (!(l[7] == l[3] && GetProperty(l[0], 44))) goto L_0696D2;
L_0696A0:
    script_2062(GetProperty(l[0], 44), 58);
L_0696D2:
    if (!(l[7] == l[5] - 1)) goto L_0697AE;
L_0696EE:
    if (!(GetProperty(l[0], 44))) goto L_069744;
L_069712:
    ObjectSetScene(GetProperty(l[0], 44), 0);
L_069744:
    SetProperty(l[0], 44, 0);
    SetProperty(l[0], 42, 1);
    script_330(l[0], 1);
    return; /* halt */
L_0697AE:
    if (!(l[7] > l[4])) goto L_0697FC;
L_0697C4:
    script_330(l[0], 1);
    l[7] = l[5] - l[7];
L_0697FC:
    if (!(l[7] != 0 && l[7] < l[3])) goto L_069848;
L_069824:
    AnimateFrame(l[0], 4733, l[7]);
L_069848:
    script_1723(l[0], l[1]);
