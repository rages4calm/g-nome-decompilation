/* G-NOME script resource #1882 (script ordinal 394)
 * script-image virtual address (relative): 0x000206D2; size 0x318 (792 bytes)
 * file offset 0x00039D87; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[8] = COPY_RESOURCE(l[2]);
    if (!(!(l[8]))) goto L_020710;
L_020704:
    return 0; /* VM result state+0x3e1f */
L_020710:
    GetObjectPosition(l[0], &l[5], &l[6], &l[7]);
    if (!(l[4])) goto L_020762;
L_02074A:
    l[3] = l[3] + l[6];
L_020762:
    AddObject(l[8], 0, l[5], l[3], l[7]);
    SetProperty(l[8], 0, 410);
    SetRadius(l[8], 10);
    SetAnimatedTexture(l[8], 0, GetProperty(l[8], 2));
    if (!(l[1])) goto L_020854;
L_02081C:
    OrientModels(l[0], l[8], l[1], 0, l[3], 20, 1);
L_020854:
    SetTextureFrame(l[8], 0);
    ObjectSetState(l[8], 0);
    l[9] = RANDOM_RANGE(1, 10);
    l[9] = 20 + l[9] * 4;
    SetProperty(l[8], 4, g[1868] + l[9]);
    l[10] = GetProperty(l[8], 3);
    if (!(l[10])) goto L_0209DE;
L_020938:
    if (!(l[2] == 1872 || l[2] == 1875 || l[2] == 1878)) goto L_0209AA;
L_020970:
    ObjectPlayWave(l[8], l[10], 1, 0, 100, 1);
    goto L_0209DE;
L_0209AA:
    ObjectPlayWave(l[8], l[10], 0, 0, 10, 0);
L_0209DE:
    return l[8]; /* VM result state+0x3e1f */
