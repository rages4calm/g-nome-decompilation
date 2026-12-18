/* G-NOME script resource #2341 (script ordinal 802)
 * script-image virtual address (relative): 0x000422FE; size 0xA8 (168 bytes)
 * file offset 0x0005B9B3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = script_2336(l[0], &l[2]);
    if (!(l[3] && ObjectDistance(l[0], l[3]) < 2000)) goto L_04239A;
L_04236A:
    script_2342(l[0], l[3], l[1]);
    return 1; /* VM result state+0x3e1f */
L_04239A:
    return 0; /* VM result state+0x3e1f */
