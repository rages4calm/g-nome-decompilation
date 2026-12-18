/* G-NOME script resource #385 (script ordinal 96)
 * script-image virtual address (relative): 0x00004D1A; size 0xA8 (168 bytes)
 * file offset 0x0001E3CF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 53);
    if (!(l[2])) goto L_004DC2;
L_004D50:
    if (!(ListGetElem(l[2], 13) != l[1])) goto L_004DC2;
L_004D7A:
    ListSetElem(l[2], 13, l[1]);
    ListSetElem(l[2], 11, 1);
