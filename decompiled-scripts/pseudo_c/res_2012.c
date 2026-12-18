/* G-NOME script resource #2012 (script ordinal 507)
 * script-image virtual address (relative): 0x000269CA; size 0x112 (274 bytes)
 * file offset 0x0004007F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 22);
    script_2076(l[0], 0);
    SetProperty(l[0], 111, 0);
    if (!(l[1])) goto L_026AA4;
L_026A44:
    l[2] = GetProperty(l[0], 24);
    if (!(l[2])) goto L_026A9E;
L_026A7A:
    SetTargetTwistAngle(l[0], 0, 24);
L_026A9E:
    goto L_026ADC;
L_026AA4:
    SetProperty(l[0], 105, GetProperty(l[0], 107));
