/* G-NOME script resource #2053 (script ordinal 548)
 * script-image virtual address (relative): 0x0002BCA0; size 0xF0 (240 bytes)
 * file offset 0x00045355; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 114);
    if (!(!(l[1]))) goto L_02BD84;
L_02BCD8:
    l[1] = (1000 + GetProperty(l[0], 40)) / 2;
    if (!(l[1] < GetProperty(l[0], 40))) goto L_02BD60;
L_02BD34:
    l[1] = 1000 + GetProperty(l[0], 40);
L_02BD60:
    SetProperty(l[0], 114, l[1]);
L_02BD84:
    return l[1]; /* VM result state+0x3e1f */
