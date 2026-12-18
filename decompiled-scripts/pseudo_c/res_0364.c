/* G-NOME script resource #364 (script ordinal 75)
 * script-image virtual address (relative): 0x00003E00; size 0x6E (110 bytes)
 * file offset 0x0001D4B5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003E40;
L_003E16:
    script_379(g[973], g[1219], 6);
    goto L_003E58;
L_003E40:
    if (!(g[1220] == 2)) goto L_003E58;
L_003E56:
    nop();
L_003E58:
    script_350();
