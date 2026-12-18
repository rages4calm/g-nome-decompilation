/* G-NOME script resource #360 (script ordinal 71)
 * script-image virtual address (relative): 0x00003C48; size 0x6E (110 bytes)
 * file offset 0x0001D2FD; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003C88;
L_003C5E:
    script_379(g[973], g[1219], 2018);
    goto L_003CA0;
L_003C88:
    if (!(g[1220] == 2)) goto L_003CA0;
L_003C9E:
    nop();
L_003CA0:
    script_350();
