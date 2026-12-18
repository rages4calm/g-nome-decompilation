/* G-NOME script resource #419 (script ordinal 128)
 * script-image virtual address (relative): 0x000076AE; size 0x31E (798 bytes)
 * file offset 0x00020D63; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 19);
    l[3] = GetProperty(l[0], 124);
    l[4] = GetProperty(l[0], 77);
    if (!(l[4] == 0)) goto L_007766;
L_007736:
    SetTargetAxis(l[0], 0, 2, l[1]);
    goto L_0078C2;
L_007766:
    if (!(l[3] <= 0)) goto L_007898;
L_00777C:
    SetProperty(l[0], 70, 0);
    if (!(l[4] < 0)) goto L_00781A;
L_0077B6:
    if (!(GetProperty(l[0], 0) <= 24)) goto L_007800;
L_0077E0:
    script_2351(l[0]);
    goto L_00781A;
L_007800:
    script_2339(l[0]);
L_00781A:
    l[5] = GetProperty(l[0], 18) * 10;
    if (!(l[5] > 6000)) goto L_00786E;
L_00785C:
    l[5] = 6000;
L_00786E:
    SetProperty(l[0], 124, l[5]);
    goto L_0078C2;
L_007898:
    SetProperty(l[0], 124, l[3] - l[1]);
L_0078C2:
    if (!(l[2] <= 0)) goto L_007966;
L_0078D8:
    if (!(l[4] < 0)) goto L_007928;
L_0078EE:
    script_417(l[0], 0);
    script_403(l[0]);
L_007928:
    SetProperty(l[0], 19, GetProperty(l[0], 18));
    goto L_007990;
L_007966:
    SetProperty(l[0], 19, l[2] - l[1]);
L_007990:
    script_2072(l[0], StepTwist(l[0], l[1], 24, 20));
