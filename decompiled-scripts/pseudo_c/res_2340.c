/* G-NOME script resource #2340 (script ordinal 801)
 * script-image virtual address (relative): 0x00042256; size 0xA8 (168 bytes)
 * file offset 0x0005B90B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = script_2335(l[0], &l[2]);
    if (!(l[3] && ObjectDistance(l[0], l[3]) < 3000)) goto L_0422F2;
L_0422C2:
    script_2342(l[0], l[3], l[1]);
    return 1; /* VM result state+0x3e1f */
L_0422F2:
    return 0; /* VM result state+0x3e1f */
