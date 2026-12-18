/* G-NOME script resource #359 (script ordinal 70)
 * script-image virtual address (relative): 0x00003BDA; size 0x6E (110 bytes)
 * file offset 0x0001D28F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003C1A;
L_003BF0:
    script_379(g[973], g[1219], 9);
    goto L_003C32;
L_003C1A:
    if (!(g[1220] == 2)) goto L_003C32;
L_003C30:
    nop();
L_003C32:
    script_350();
