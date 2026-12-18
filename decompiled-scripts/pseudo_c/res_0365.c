/* G-NOME script resource #365 (script ordinal 76)
 * script-image virtual address (relative): 0x00003E6E; size 0x6E (110 bytes)
 * file offset 0x0001D523; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003EAE;
L_003E84:
    script_379(g[973], g[1219], 10);
    goto L_003EC6;
L_003EAE:
    if (!(g[1220] == 2)) goto L_003EC6;
L_003EC4:
    nop();
L_003EC6:
    script_350();
