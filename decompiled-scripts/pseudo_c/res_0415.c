/* G-NOME script resource #415 (script ordinal 124)
 * script-image virtual address (relative): 0x00007430; size 0x60 (96 bytes)
 * file offset 0x00020AE5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 58);
    if (!(!(l[2]))) goto L_007470;
L_007468:
    nop();
    goto L_007490;
L_007470:
    script_414(l[2], l[1]);
