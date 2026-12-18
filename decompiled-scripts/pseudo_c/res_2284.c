/* G-NOME script resource #2284 (script ordinal 748)
 * script-image virtual address (relative): 0x0003C56A; size 0x130 (304 bytes)
 * file offset 0x00055C1F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 85);
    if (!(l[3])) goto L_03C644;
L_03C5A0:
    l[4] = ARRAY_HEADER_FIELD(l[3], 0) - 1;
    if (!(l[1] <= l[4])) goto L_03C63C;
L_03C5E2:
    ARRAY_SET(l[3], l[2], l[1], 2);
    ARRAY_SET(l[3], l[2], l[1], 3);
    goto L_03C63E;
L_03C63C:
    nop();
L_03C63E:
    goto L_03C646;
L_03C644:
    nop();
L_03C646:
    SetProperty(l[0], 51, l[4] * l[2]);
    SetProperty(l[0], 96, l[4] * l[2]);
