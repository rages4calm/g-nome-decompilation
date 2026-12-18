/* G-NOME script resource #2041 (script ordinal 536)
 * script-image virtual address (relative): 0x0002B09C; size 0x25A (602 bytes)
 * file offset 0x00044751; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = COPY_RESOURCE(l[0]);
    l[7] = 0;
    if (!(l[4] == 1)) goto L_02B0F6;
L_02B0E4:
    l[7] = g[1846];
L_02B0F6:
    SetProperty(l[6], 0, l[5]);
    AddObject(l[6], 0, l[1], l[7], l[2]);
    SetGravity(l[6], 0);
    ObjectYaw(l[6], l[3]);
    SetProperty(l[6], 18, 15000);
    SetProperty(l[6], 128, 15000);
    SetProperty(l[6], 41, 1);
    UpdatePosOrient(l[6], 1);
    if (!(l[5] < 240)) goto L_02B2EA;
L_02B22A:
    script_2042(l[6]);
    l[8] = script_380();
    SetProperty(l[6], 53, l[8]);
    script_412(l[6]);
    script_1653(l[6]);
    createAnimationList(l[6], GetProperty(l[6], 8));
L_02B2EA:
    return l[6]; /* VM result state+0x3e1f */
