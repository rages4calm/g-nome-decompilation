/* G-NOME script resource #2052 (script ordinal 547)
 * script-image virtual address (relative): 0x0002BC36; size 0x6A (106 bytes)
 * file offset 0x000452EB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], l[1]);
    l[3] = &l[3] - l[2];
    SetProperty(l[0], l[1], l[3]);
    return l[3]; /* VM result state+0x3e1f */
