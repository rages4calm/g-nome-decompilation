/* G-NOME script resource #2014 (script ordinal 509)
 * script-image virtual address (relative): 0x00026BD0; size 0x166 (358 bytes)
 * file offset 0x00040285; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 29);
    l[4] = GetProperty(l[0], 31);
    if (!(l[3])) goto L_026CA6;
L_026C2C:
    l[2] = MoveSubClumpToFace(l[0], l[3], l[1], 0, 1, g[1812], 56, 106, 111);
    script_2075(l[0], l[2]);
    return l[3]; /* VM result state+0x3e1f */
    goto L_026D2A;
L_026CA6:
    if (!(l[4])) goto L_026D2A;
L_026CB6:
    l[2] = MoveSubClumpToFace(l[0], l[4], l[1], 0, 1, g[1812], 56, 106, 111);
    script_2075(l[0], l[2]);
    return l[4]; /* VM result state+0x3e1f */
L_026D2A:
    return 0; /* VM result state+0x3e1f */
