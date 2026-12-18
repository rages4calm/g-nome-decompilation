/* G-NOME script resource #2525 (script ordinal 858)
 * script-image virtual address (relative): 0x00049C7E; size 0x1D4 (468 bytes)
 * file offset 0x00063333; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = ARRAY_HEADER_FIELD(l[1], 0);
    if (!(l[0] >= 0 && l[0] < l[5])) goto L_049D26;
L_049CCC:
    l[2] = ARRAY_GET(l[1], l[0], 3);
    l[3] = ARRAY_GET(l[1], l[0], 0);
    goto L_049D34;
L_049D26:
    nop();
    return 0; /* VM result state+0x3e1f */
L_049D34:
    l[4] = COPY_RESOURCE(l[3]);
    if (!(l[4])) goto L_049E46;
L_049D64:
    script_2143(l[4]);
    SetModelDimensions(GetProperty(l[4], 39), 0, l[4], 55, 56, 57);
    script_2165(l[4], 3, 2);
    if (!(l[2] == 236)) goto L_049E22;
L_049DFE:
    script_2165(l[4], 0, 1);
L_049E22:
    SetProperty(l[4], 0, l[2]);
L_049E46:
    return l[4]; /* VM result state+0x3e1f */
