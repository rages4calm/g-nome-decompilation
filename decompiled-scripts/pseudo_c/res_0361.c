/* G-NOME script resource #361 (script ordinal 72)
 * script-image virtual address (relative): 0x00003CB6; size 0x6E (110 bytes)
 * file offset 0x0001D36B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003CF6;
L_003CCC:
    script_379(g[973], g[1219], 8);
    goto L_003D0E;
L_003CF6:
    if (!(g[1220] == 2)) goto L_003D0E;
L_003D0C:
    nop();
L_003D0E:
    script_350();
