/* G-NOME script resource #9373 (script ordinal 2281)
 * script-image virtual address (relative): 0x000F250C; size 0x58 (88 bytes)
 * file offset 0x0010BBC1; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] && GetProperty(l[0], 0) == 219)) goto L_0F2564;
L_0F2540:
    SetProperty(l[0], 118, 30000);
