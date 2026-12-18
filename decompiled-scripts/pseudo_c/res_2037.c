/* G-NOME script resource #2037 (script ordinal 532)
 * script-image virtual address (relative): 0x0002AAE8; size 0x21E (542 bytes)
 * file offset 0x0004419D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 70);
    if (!(l[3])) goto L_02AB6C;
L_02AB1E:
    l[4] = MoveInCircle(l[0], l[3], GetRadius(l[3]) + 100, l[2], g[1812]);
    goto L_02ABB0;
L_02AB6C:
    if (!(l[1])) goto L_02ABB0;
L_02AB7C:
    l[4] = MoveToPursue(l[0], l[1], l[2], 56, g[1812]);
L_02ABB0:
    if (!(l[2] == 2)) goto L_02ACB8;
L_02ABC6:
    if (!(l[4])) goto L_02ACB2;
L_02ABD6:
    l[5] = GetProperty(l[0], 33);
    l[6] = script_2060(l[0]);
    if (!(l[6] >= 0 && l[6] < l[5])) goto L_02AC6A;
L_02AC44:
    script_2062(l[0], l[5]);
    goto L_02ACB2;
L_02AC6A:
    if (!(l[6] > -(l[5]) && l[6] < 0)) goto L_02ACB2;
L_02AC92:
    script_2062(l[0], -(l[5]));
L_02ACB2:
    goto L_02AD06;
L_02ACB8:
    if (!(l[2] == 1)) goto L_02AD06;
L_02ACCE:
    SetProperty(l[0], 27, script_2059(l[0]) + l[4]);
