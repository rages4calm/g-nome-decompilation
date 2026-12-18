/* G-NOME script resource #2301 (script ordinal 765)
 * script-image virtual address (relative): 0x0003F47C; size 0x38 (56 bytes)
 * file offset 0x00058B31; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(l[2] == -1)) goto L_03F4A8;
L_03F496:
    return 1; /* VM result state+0x3e1f */
    goto L_03F4B4;
L_03F4A8:
    return 0; /* VM result state+0x3e1f */
