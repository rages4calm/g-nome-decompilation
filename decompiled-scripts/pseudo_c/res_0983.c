/* G-NOME script resource #983 (script ordinal 216)
 * script-image virtual address (relative): 0x000103CC; size 0x90 (144 bytes)
 * file offset 0x00029A81; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = script_2053(g[973]);
    l[0] = l[0] - 2000;
    if (!(l[0] < 1000)) goto L_01042C;
L_01041A:
    l[0] = 1000;
L_01042C:
    SetProperty(g[973], 114, l[0]);
    return l[0]; /* VM result state+0x3e1f */
