/* G-NOME script resource #434 (script ordinal 142)
 * script-image virtual address (relative): 0x0000944C; size 0xFE (254 bytes)
 * file offset 0x00022B01; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 16);
    l[3] = 0;
    if (!(l[2])) goto L_00954A;
L_009494:
    if (!(l[3] < ListLength(l[2]))) goto L_00954A;
L_0094B8:
    l[4] = ListGetElem(l[2], l[3]);
    if (!(l[4] && l[1] == GetCallbackParm(l[4], 2))) goto L_009536;
L_009512:
    ListSetElem(l[2], l[3], 0);
L_009536:
    (*(uint32_t*)(&l[3]))++;
    goto L_009494;
