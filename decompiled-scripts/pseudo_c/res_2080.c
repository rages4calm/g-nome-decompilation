/* G-NOME script resource #2080 (script ordinal 575)
 * script-image virtual address (relative): 0x0002D414; size 0x1A6 (422 bytes)
 * file offset 0x00046AC9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] && l[1])) goto L_02D5AE;
L_02D430:
    l[2] = GetProperty(l[0], 113);
    l[3] = GetProperty(l[1], 113);
    if (!(!(l[2]) || !(l[3]))) goto L_02D4A6;
L_02D49A:
    return 0; /* VM result state+0x3e1f */
L_02D4A6:
    l[4] = GetProperty(l[1], 0);
    if (!(GetProperty(l[0], 0) < 240 && l[4] < 240)) goto L_02D5AE;
L_02D506:
    if (!(l[4] < 100)) goto L_02D576;
L_02D51C:
    if (!(script_2081(l[0], 54) != GetProperty(l[1], 54))) goto L_02D56A;
L_02D558:
    return 1; /* VM result state+0x3e1f */
    goto L_02D576;
L_02D56A:
    return 0; /* VM result state+0x3e1f */
L_02D576:
    if (!(l[2] && l[3] && l[2] != l[3])) goto L_02D5AE;
L_02D5A2:
    return 1; /* VM result state+0x3e1f */
L_02D5AE:
    return 0; /* VM result state+0x3e1f */
