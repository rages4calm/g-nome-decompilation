/* G-NOME script resource #2105 (script ordinal 600)
 * script-image virtual address (relative): 0x0002F2E4; size 0x76 (118 bytes)
 * file offset 0x00048999; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02F2F8;
L_02F2F6:
    return; /* halt */
L_02F2F8:
    l[1] = 5000;
    script_2106(l[0], l[1]);
    SetProperty(l[0], 114, l[1]);
    return l[1]; /* VM result state+0x3e1f */
