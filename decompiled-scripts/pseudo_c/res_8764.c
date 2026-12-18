/* G-NOME script resource #8764 (script ordinal 1888)
 * script-image virtual address (relative): 0x000C80D8; size 0x5E (94 bytes)
 * file offset 0x000E178D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1])) goto L_0C8136;
L_0C80EE:
    if (!(l[0] == g[373])) goto L_0C8136;
L_0C8104:
    if (!(g[349] && !(GetProperty(g[349], 42)))) goto L_0C8136;
L_0C8134:
    nop();
