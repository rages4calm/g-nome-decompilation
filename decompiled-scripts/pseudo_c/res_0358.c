/* G-NOME script resource #358 (script ordinal 69)
 * script-image virtual address (relative): 0x00003B6C; size 0x6E (110 bytes)
 * file offset 0x0001D221; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003BAC;
L_003B82:
    script_379(g[973], g[1219], 2016);
    goto L_003BC4;
L_003BAC:
    if (!(g[1220] == 2)) goto L_003BC4;
L_003BC2:
    nop();
L_003BC4:
    script_350();
