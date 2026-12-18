/* G-NOME script resource #2033 (script ordinal 528)
 * script-image virtual address (relative): 0x0002A610; size 0x130 (304 bytes)
 * file offset 0x00043CC5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 70);
    if (!(l[3])) goto L_02A694;
L_02A646:
    l[4] = MoveInCircle(l[0], l[3], GetRadius(l[3]) + 100, l[2], g[1812]);
    goto L_02A6D4;
L_02A694:
    if (!(l[1])) goto L_02A6D4;
L_02A6A4:
    l[4] = MoveToEvade(l[0], l[1], l[2], g[1812]);
L_02A6D4:
    if (!(l[2] == 2)) goto L_02A6F2;
L_02A6EA:
    nop();
    goto L_02A740;
L_02A6F2:
    if (!(l[2] == 1)) goto L_02A740;
L_02A708:
    SetProperty(l[0], 27, script_2059(l[0]) + l[4]);
