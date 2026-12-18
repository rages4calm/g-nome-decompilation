/* G-NOME script resource #418 (script ordinal 127)
 * script-image virtual address (relative): 0x0000760A; size 0xA4 (164 bytes)
 * file offset 0x00020CBF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 19);
    if (!(l[2] <= 0)) goto L_007684;
L_007646:
    SetProperty(l[0], 19, GetProperty(l[0], 18));
    goto L_0076AE;
L_007684:
    SetProperty(l[0], 19, l[2] - l[1]);
