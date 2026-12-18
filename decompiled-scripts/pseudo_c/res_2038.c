/* G-NOME script resource #2038 (script ordinal 533)
 * script-image virtual address (relative): 0x0002AD06; size 0x134 (308 bytes)
 * file offset 0x000443BB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 70);
    if (!(l[4])) goto L_02AD8A;
L_02AD3C:
    l[5] = MoveInCircle(l[0], l[4], GetRadius(l[4]) + 100, l[3], g[1812]);
    goto L_02ADCE;
L_02AD8A:
    if (!(l[2])) goto L_02ADCE;
L_02AD9A:
    l[5] = MoveToTrueLead(l[0], l[1], l[2], l[3], g[1812]);
L_02ADCE:
    if (!(l[3] == 2)) goto L_02ADEC;
L_02ADE4:
    nop();
    goto L_02AE3A;
L_02ADEC:
    if (!(l[3] == 1)) goto L_02AE3A;
L_02AE02:
    SetProperty(l[0], 27, script_2059(l[0]) + l[5]);
