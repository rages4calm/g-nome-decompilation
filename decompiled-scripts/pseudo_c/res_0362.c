/* G-NOME script resource #362 (script ordinal 73)
 * script-image virtual address (relative): 0x00003D24; size 0x6E (110 bytes)
 * file offset 0x0001D3D9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003D64;
L_003D3A:
    script_379(g[973], g[1219], 7);
    goto L_003D7C;
L_003D64:
    if (!(g[1220] == 2)) goto L_003D7C;
L_003D7A:
    nop();
L_003D7C:
    script_350();
