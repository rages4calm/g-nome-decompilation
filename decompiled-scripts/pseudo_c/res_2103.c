/* G-NOME script resource #2103 (script ordinal 598)
 * script-image virtual address (relative): 0x0002F224; size 0x64 (100 bytes)
 * file offset 0x000488D9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] && (!(l[1]) || GetProperty(l[1], 0) == 236))) goto L_02F288;
L_02F264:
    SetProperty(l[0], 46, l[1]);
