/* G-NOME script resource #2081 (script ordinal 576)
 * script-image virtual address (relative): 0x0002D5BA; size 0x86 (134 bytes)
 * file offset 0x00046C6F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02D5D8;
L_02D5CC:
    return 0; /* VM result state+0x3e1f */
L_02D5D8:
    l[2] = GetProperty(l[0], 78);
    if (!(l[2])) goto L_02D620;
L_02D60E:
    l[0] = l[2];
L_02D620:
    return GetProperty(l[0], l[1]); /* VM result state+0x3e1f */
