/* G-NOME script resource #2034 (script ordinal 529)
 * script-image virtual address (relative): 0x0002A740; size 0x144 (324 bytes)
 * file offset 0x00043DF5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = GetProperty(l[0], 70);
    if (!(l[7])) goto L_02A7C4;
L_02A776:
    l[8] = MoveInCircle(l[0], l[7], GetRadius(l[7]) + 100, l[6], g[1812]);
    goto L_02A818;
L_02A7C4:
    if (!(l[1])) goto L_02A818;
L_02A7D4:
    l[8] = MoveToFlock(l[0], l[1], l[2], l[3], l[4], l[5], l[6], g[1812]);
L_02A818:
    if (!(l[6] == 2)) goto L_02A836;
L_02A82E:
    nop();
    goto L_02A884;
L_02A836:
    if (!(l[6] == 1)) goto L_02A884;
L_02A84C:
    SetProperty(l[0], 27, script_2059(l[0]) + l[8]);
