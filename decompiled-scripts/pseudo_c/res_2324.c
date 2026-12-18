/* G-NOME script resource #2324 (script ordinal 785)
 * script-image virtual address (relative): 0x00040ADC; size 0x9E (158 bytes)
 * file offset 0x0005A191; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_2321(l[1]);
    l[4] = script_2321(l[0]);
    if (!(l[3] && l[4])) goto L_040B6E;
L_040B38:
    ARRAY_SET(2318, l[2], l[3], l[4]);
    return 1; /* VM result state+0x3e1f */
L_040B6E:
    return 0; /* VM result state+0x3e1f */
