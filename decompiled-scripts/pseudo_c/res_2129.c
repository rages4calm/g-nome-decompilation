/* G-NOME script resource #2129 (script ordinal 624)
 * script-image virtual address (relative): 0x000305B2; size 0x8C (140 bytes)
 * file offset 0x00049C67; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 16);
    if (!(l[2])) goto L_03063E;
L_0305E8:
    l[3] = ListGetElem(l[2], 0);
    if (!(l[3])) goto L_03063E;
L_03061E:
    SetHotSpotRadius(l[3], l[1]);
