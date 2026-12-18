/* G-NOME script resource #2032 (script ordinal 527)
 * script-image virtual address (relative): 0x0002A4DC; size 0x134 (308 bytes)
 * file offset 0x00043B91; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 70);
    if (!(l[4])) goto L_02A560;
L_02A512:
    l[5] = MoveInCircle(l[0], l[4], GetRadius(l[4]) + 100, l[3], g[1812]);
    goto L_02A5A4;
L_02A560:
    if (!(l[1])) goto L_02A5A4;
L_02A570:
    l[5] = MoveInCircle(l[0], l[1], l[2], l[3], g[1812]);
L_02A5A4:
    if (!(l[3] == 2)) goto L_02A5C2;
L_02A5BA:
    nop();
    goto L_02A610;
L_02A5C2:
    if (!(l[3] == 1)) goto L_02A610;
L_02A5D8:
    SetProperty(l[0], 27, script_2059(l[0]) + l[5]);
