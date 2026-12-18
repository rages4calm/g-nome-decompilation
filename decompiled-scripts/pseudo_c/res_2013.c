/* G-NOME script resource #2013 (script ordinal 508)
 * script-image virtual address (relative): 0x00026ADC; size 0xF4 (244 bytes)
 * file offset 0x00040191; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_2014(l[0], l[1]);
    l[3] = 0;
    l[4] = GetProperty(l[0], 22);
    if (!(l[4])) goto L_026B8C;
L_026B44:
    MoveSubClumpToFace(l[0], l[4], l[1], 0, 2, l[2], 56, 105, 0);
    goto L_026BC4;
L_026B8C:
    SetProperty(l[0], 105, GetProperty(l[0], 107));
L_026BC4:
    return l[4]; /* VM result state+0x3e1f */
