/* G-NOME script resource #2010 (script ordinal 505)
 * script-image virtual address (relative): 0x000267E4; size 0x182 (386 bytes)
 * file offset 0x0003FE99; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = script_2060(l[0]);
    l[5] = script_2060(l[1]);
    if (!(l[4] + l[5] > 160 && l[2] < l[3] * 2)) goto L_0268EC;
L_026858:
    if (!(script_2063(l[0]) < 20)) goto L_02689C;
L_02687C:
    script_2061(l[0], 6);
L_02689C:
    script_2032(l[0], l[1], l[3], 2);
    SetProperty(l[0], 19, 0);
    return; /* halt */
L_0268EC:
    if (!(l[2] < l[3])) goto L_026928;
L_026902:
    script_2061(l[0], -6);
    goto L_026942;
L_026928:
    script_2007(l[0]);
L_026942:
    script_2037(l[0], l[1], 2);
