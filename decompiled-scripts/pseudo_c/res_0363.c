/* G-NOME script resource #363 (script ordinal 74)
 * script-image virtual address (relative): 0x00003D92; size 0x6E (110 bytes)
 * file offset 0x0001D447; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003DD2;
L_003DA8:
    script_379(g[973], g[1219], 2024);
    goto L_003DEA;
L_003DD2:
    if (!(g[1220] == 2)) goto L_003DEA;
L_003DE8:
    nop();
L_003DEA:
    script_350();
