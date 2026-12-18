/* G-NOME script resource #435 (script ordinal 143)
 * script-image virtual address (relative): 0x0000954A; size 0x158 (344 bytes)
 * file offset 0x00022BFF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 16);
    l[4] = 0;
    if (!(l[3])) goto L_0096A2;
L_009592:
    if (!(l[4] < ListLength(l[3]))) goto L_0096A2;
L_0095B6:
    l[5] = ListGetElem(l[3], l[4]);
    if (!(l[1] == GetCallbackParm(l[5], 2))) goto L_00968E;
L_009606:
    l[6] = GetHotSpotFlags(l[5]);
    if (!(l[2])) goto L_009654;
L_009636:
    l[6] = l[6] | 1;
    goto L_00966E;
L_009654:
    l[6] = l[6] & ~(1);
L_00966E:
    SetHotSpotFlags(l[5], l[6]);
L_00968E:
    (*(uint32_t*)(&l[4]))++;
    goto L_009592;
