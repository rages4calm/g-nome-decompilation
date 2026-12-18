/* G-NOME script resource #2035 (script ordinal 530)
 * script-image virtual address (relative): 0x0002A884; size 0x134 (308 bytes)
 * file offset 0x00043F39; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 70);
    if (!(l[4])) goto L_02A908;
L_02A8BA:
    l[5] = MoveInCircle(l[0], l[4], GetRadius(l[4]) + 100, l[3], g[1812]);
    goto L_02A94C;
L_02A908:
    if (!(l[1])) goto L_02A94C;
L_02A918:
    l[5] = MoveToFollow(l[0], l[1], l[2], l[3], g[1812]);
L_02A94C:
    if (!(l[3] == 2)) goto L_02A96A;
L_02A962:
    nop();
    goto L_02A9B8;
L_02A96A:
    if (!(l[3] == 1)) goto L_02A9B8;
L_02A980:
    SetProperty(l[0], 27, script_2059(l[0]) + l[5]);
