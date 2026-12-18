/* G-NOME script resource #2050 (script ordinal 545)
 * script-image virtual address (relative): 0x0002BB62; size 0x6A (106 bytes)
 * file offset 0x00045217; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], l[1]);
    l[2] = &l[2] - 1;
    SetProperty(l[0], l[1], l[2]);
    return l[2]; /* VM result state+0x3e1f */
