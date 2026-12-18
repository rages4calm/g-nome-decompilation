/* G-NOME script resource #2043 (script ordinal 538)
 * script-image virtual address (relative): 0x0002B464; size 0x2B0 (688 bytes)
 * file offset 0x00044B19; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = COPY_RESOURCE(l[0]);
    l[7] = 0;
    if (!(l[4] == 1)) goto L_02B4BE;
L_02B4AC:
    l[7] = g[1846];
L_02B4BE:
    SetProperty(l[6], 0, l[5]);
    AddObject(l[6], 0, l[1], l[7], l[2]);
    SetGravity(l[6], 0);
    ObjectYaw(l[6], l[3]);
    UpdatePosOrient(l[6], 1);
    SetProperty(l[6], 18, 2000);
    SetProperty(l[6], 41, 1);
    l[8] = script_380();
    SetProperty(l[6], 53, l[8]);
    SetProperty(l[6], 120, l[0]);
    script_412(l[6]);
    script_1653(l[6]);
    createAnimationList(l[6], GetProperty(l[6], 8));
    if (!(l[5] != 237)) goto L_02B6E2;
L_02B698:
    script_2048(l[6]);
    if (!(l[5] < 240)) goto L_02B6E2;
L_02B6C8:
    script_2042(l[6]);
L_02B6E2:
    SetProperty(l[6], 77, -1);
    return l[6]; /* VM result state+0x3e1f */
