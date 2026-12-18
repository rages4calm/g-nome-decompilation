/* G-NOME script resource #2036 (script ordinal 531)
 * script-image virtual address (relative): 0x0002A9B8; size 0x130 (304 bytes)
 * file offset 0x0004406D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 70);
    if (!(l[3])) goto L_02AA3C;
L_02A9EE:
    l[4] = MoveInCircle(l[0], l[3], GetRadius(l[3]) + 100, l[2], g[1812]);
    goto L_02AA7C;
L_02AA3C:
    if (!(l[1])) goto L_02AA7C;
L_02AA4C:
    l[4] = MoveToParallel(l[0], l[1], l[2], g[1812]);
L_02AA7C:
    if (!(l[2] == 2)) goto L_02AA9A;
L_02AA92:
    nop();
    goto L_02AAE8;
L_02AA9A:
    if (!(l[2] == 1)) goto L_02AAE8;
L_02AAB0:
    SetProperty(l[0], 27, script_2059(l[0]) + l[4]);
