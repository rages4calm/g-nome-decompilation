/* G-NOME script resource #2305 (script ordinal 769)
 * script-image virtual address (relative): 0x0003F626; size 0x188 (392 bytes)
 * file offset 0x00058CDB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 91);
    l[4] = GetProperty(l[0], 103);
    l[5] = 0;
    if (!(!(l[3]))) goto L_03F752;
L_03F696:
    l[3] = ListCreate(l[4]);
    if (!(!(l[3]))) goto L_03F6DE;
L_03F6C8:
    nop();
    return -1; /* VM result state+0x3e1f */
    goto L_03F702;
L_03F6DE:
    SetProperty(l[0], 91, l[3]);
L_03F702:
    if (!(l[5] < l[4])) goto L_03F752;
L_03F718:
    ListSetElem(l[3], l[5], -1);
    (*(uint32_t*)(&l[5]))++;
    goto L_03F702;
L_03F752:
    if (!(l[2] < l[4])) goto L_03F79E;
L_03F768:
    ListSetElem(l[3], l[2], l[1]);
    return l[2]; /* VM result state+0x3e1f */
    goto L_03F7AE;
L_03F79E:
    nop();
    return -1; /* VM result state+0x3e1f */
