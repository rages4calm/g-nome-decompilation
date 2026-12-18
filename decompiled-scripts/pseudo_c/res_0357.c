/* G-NOME script resource #357 (script ordinal 68)
 * script-image virtual address (relative): 0x00003AFE; size 0x6E (110 bytes)
 * file offset 0x0001D1B3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003B3E;
L_003B14:
    script_379(g[973], g[1219], 2023);
    goto L_003B56;
L_003B3E:
    if (!(g[1220] == 2)) goto L_003B56;
L_003B54:
    nop();
L_003B56:
    script_350();
