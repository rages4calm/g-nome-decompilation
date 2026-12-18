/* G-NOME script resource #1690 (script ordinal 305)
 * script-image virtual address (relative): 0x0001B4B2; size 0x296 (662 bytes)
 * file offset 0x00034B67; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[8] = GetProperty(l[0], 42);
    if (!(g[982])) goto L_01B542;
L_01B530:
    l[2] = 0;
L_01B542:
    if (!(l[8])) goto L_01B578;
L_01B552:
    l[9] = GetProperty(l[8], 77);
L_01B578:
    if (!(l[4] < 150)) goto L_01B748;
L_01B58E:
    l[5] = ListGetElem(g[1816], l[4]);
    if (!(l[5] && l[5] != l[8])) goto L_01B734;
L_01B5D6:
    l[6] = ObjectDistance(l[0], l[5]);
    if (!(GetProperty(l[5], 0) < 100 && l[6] < l[3])) goto L_01B734;
L_01B636:
    if (!(l[1])) goto L_01B734;
L_01B646:
    if (!(l[9] > 0)) goto L_01B67C;
L_01B65C:
    script_7953(l[9], l[1]);
L_01B67C:
    l[7] = GetProperty(l[5], 77);
    if (!(l[7] > 0)) goto L_01B6D8;
L_01B6B8:
    script_7954(l[7], l[1]);
L_01B6D8:
    if (!(l[7] == l[9])) goto L_01B700;
L_01B6EE:
    l[9] = 0;
L_01B700:
    l[10] = script_2300(l[5], l[1], l[1], 0, l[9]);
L_01B734:
    (*(uint32_t*)(&l[4]))++;
    goto L_01B578;
