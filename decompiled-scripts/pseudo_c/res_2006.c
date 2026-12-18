/* G-NOME script resource #2006 (script ordinal 501)
 * script-image virtual address (relative): 0x000261D2; size 0x216 (534 bytes)
 * file offset 0x0003F887; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
    SetProperty(l[0], 108, ObjectDistance(l[0], l[1]));
    if (!(l[2])) goto L_026274;
L_02622C:
    SetProperty(l[0], 107, DotProduct(l[0], 0, l[1], 0));
    goto L_026298;
L_026274:
    SetProperty(l[0], 107, 0);
L_026298:
    if (!(l[3])) goto L_0262D8;
L_0262A8:
    l[5] = script_2013(l[0], l[1], g[1812]);
    goto L_02634E;
L_0262D8:
    script_2012(l[0]);
    SetProperty(l[0], 106, 0);
    SetProperty(l[0], 105, GetProperty(l[0], 107));
L_02634E:
    if (!(l[4])) goto L_0263B8;
L_02635E:
    SetProperty(l[0], 109, DotProduct(l[1], GetProperty(l[1], 10), l[0], 0));
    goto L_0263DC;
L_0263B8:
    SetProperty(l[0], 109, 0);
L_0263DC:
    return l[5]; /* VM result state+0x3e1f */
